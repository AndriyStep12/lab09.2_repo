#include <iostream>
#include <iomanip>
#include <cmath>
#include "macros.h" 

// ==============================================================
// КЕРУВАННЯ РЕЖИМОМ КОМПІЛЯЦІЇ
// 1 - Частина 1 (Варіант 25: Обчислення w макросами)
// 2 - Частина 2 (Варіант 25: Перевірка опцій компілятора)
// ==============================================================
#define LEVEL 1

#define PRINT_RES(msg, val) std::cout << msg << ": " << val << std::endl

// ==================== ЧАСТИНА 1: ОБЧИСЛЕННЯ ====================
#if LEVEL == 1

void calculate_condition_1(double x, double y, double z) {
    double w = MAX(SQR(x - y), ABS(y - x));
    std::cout << "Condition (z=1) met." << std::endl;
    PRINT_RES("Calculated w", w);
}

void calculate_condition_2(double x, double y, double z) {
    double w = MIN(x + SQR(y), z + SQR(x));
    std::cout << "Condition (z!=1) met." << std::endl;
    PRINT_RES("Calculated w", w);
}

int main() {
    double x, y, z;

    std::cout << "=== Lab 9.2. Part 1 (Variant 25) ===" << std::endl;
    std::cout << "Equation:" << std::endl;
    std::cout << "If z==1: w = max((x-y)^2, |y-x|)" << std::endl;
    std::cout << "If z!=1: w = min(x+y^2, z+x^2)" << std::endl << std::endl;

    std::cout << "Enter x: "; std::cin >> x;
    std::cout << "Enter y: "; std::cin >> y;
    std::cout << "Enter z: "; std::cin >> z;

    if (z == 1) {
        calculate_condition_1(x, y, z);
    }
    else {
        calculate_condition_2(x, y, z);
    }

    return 0;
}

// ==================== ЧАСТИНА 2: ОПЦІЇ КОМПІЛЯТОРА ====================
#elif LEVEL == 2

void check_os() {
#if defined(_WIN32) || defined(_WIN64)
    std::cout << "[INFO] OS: Windows (32 or 64 bit)" << std::endl;
#elif defined(__linux__)
    std::cout << "[INFO] OS: Linux" << std::endl;
#elif defined(__APPLE__)
    std::cout << "[INFO] OS: MacOS" << std::endl;
#else
    std::cout << "[INFO] OS: Unknown" << std::endl;
#endif
}

void check_architecture() {
#if defined(_M_X64) || defined(__x86_64__)
    std::cout << "[INFO] Arch: 64-bit" << std::endl;
#else
    std::cout << "[INFO] Arch: 32-bit (or other)" << std::endl;
#endif
}

void check_build_mode() {
#if defined(_DEBUG) || defined(DEBUG)
    std::cout << "[INFO] Mode: DEBUG (Contains symbol info, slower)" << std::endl;
#pragma message("Remember to switch to Release for final build!") 
#else
    std::cout << "[INFO] Mode: RELEASE (Optimized)" << std::endl;
#endif
}

void check_cpp_standard() {
#if defined(__cplusplus)
    std::cout << "[INFO] C++ Standard version: " << __cplusplus << std::endl;
#if __cplusplus >= 201703L
    std::cout << "        (C++17 or newer supported)" << std::endl;
#endif
#else
#error "This program requires a C++ compiler!"
#endif
}

void print_file_info() {
    std::cout << std::endl;
    std::cout << "Current File: " << __FILE__ << std::endl;
    std::cout << "Current Line: " << __LINE__ << std::endl;
    std::cout << "Compilation Date: " << __DATE__ << std::endl;
    std::cout << "Compilation Time: " << __TIME__ << std::endl;
}

int main() {
    std::cout << "=== Lab 9.2. Part 2 (Variant 25) ===" << std::endl;
    std::cout << "Checking compiler options and definitions..." << std::endl << std::endl;

    check_os();
    check_architecture();
    check_build_mode();
    check_cpp_standard();
    print_file_info();

    return 0;
}

#else
#error "LEVEL must be defined as 1 or 2"
#endif