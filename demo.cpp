// ============================================================
//  demo.cpp  —  Esempio d'uso di mathlib.hpp
//  Compilazione:  g++ -std=c++17 -o demo demo.cpp
// ============================================================

#include <iostream>
#include "mathlib.hpp"

int main() {

    using namespace mathlib;

    // ── Addizione ────────────────────────────────────────────
    std::cout << "=== ADDIZIONE ===\n";
    std::cout << "add(10, 3)     = " << add(10, 3)          << "\n";
    std::cout << "add(2.5, 1.1)  = " << add(2.5, 1.1)       << "\n\n";

    // ── Sottrazione ──────────────────────────────────────────
    std::cout << "=== SOTTRAZIONE ===\n";
    std::cout << "sub(10, 3)     = " << sub(10, 3)           << "\n";
    std::cout << "sub(1.0, 4.5)  = " << sub(1.0, 4.5)        << "\n\n";

    // ── Moltiplicazione ──────────────────────────────────────
    std::cout << "=== MOLTIPLICAZIONE ===\n";
    std::cout << "mul(4, 7)      = " << mul(4, 7)            << "\n";
    std::cout << "mul(1.5, 2.0)  = " << mul(1.5, 2.0)        << "\n\n";

    // ── Divisione ────────────────────────────────────────────
    std::cout << "=== DIVISIONE ===\n";
    std::cout << "div(10, 4)     = " << div(10, 4)           << "\n";
    std::cout << "div(7.5, 2.0)  = " << div(7.5, 2.0)        << "\n";
    try {
        div(5, 0);
    } catch (const std::domain_error& e) {
        std::cout << "Eccezione: " << e.what()               << "\n";
    }
    std::cout << "\n";

    // ── Radice quadrata ──────────────────────────────────────
    std::cout << "=== RADICE QUADRATA ===\n";
    std::cout << "sqrt_nr(2)     = " << sqrt_nr(2)           << "\n";
    std::cout << "sqrt_nr(144)   = " << sqrt_nr(144)         << "\n";
    std::cout << "sqrt_nr(0.25)  = " << sqrt_nr(0.25)        << "\n";
    try {
        sqrt_nr(-1.0);
    } catch (const std::domain_error& e) {
        std::cout << "Eccezione: " << e.what()               << "\n";
    }
    std::cout << "\n";

    // ── Valore assoluto ──────────────────────────────────────
    std::cout << "=== VALORE ASSOLUTO ===\n";
    std::cout << "abs_val(-42)   = " << abs_val(-42)         << "\n";
    std::cout << "abs_val(3.14)  = " << abs_val(3.14)        << "\n";
    std::cout << "abs_val(-0.5)  = " << abs_val(-0.5)        << "\n\n";

    // ── Max ──────────────────────────────────────────────────
    std::cout << "=== MASSIMO ===\n";
    std::cout << "max_of(3,7)          = " << max_of(3, 7)              << "\n";
    std::cout << "max_of(1,5,3,2)      = " << max_of(1, 5, 3, 2)        << "\n";
    std::cout << "max_of(1.1,2.2,0.5)  = " << max_of(1.1, 2.2, 0.5)    << "\n\n";

    // ── Min ──────────────────────────────────────────────────
    std::cout << "=== MINIMO ===\n";
    std::cout << "min_of(3,7)          = " << min_of(3, 7)              << "\n";
    std::cout << "min_of(4,1,7,2)      = " << min_of(4, 1, 7, 2)        << "\n";
    std::cout << "min_of(1.1,2.2,0.5)  = " << min_of(1.1, 2.2, 0.5)    << "\n\n";

    // ── Costanti e limiti ────────────────────────────────────
    std::cout << "=== COSTANTI ===\n";
    std::cout << "PI             = " << PI                   << "\n";
    std::cout << "E              = " << E                    << "\n\n";

    std::cout << "=== LIMITI DI TIPO ===\n";
    std::cout << "INT_MAX_VAL    = " << INT_MAX_VAL           << "\n";
    std::cout << "INT_MIN_VAL    = " << INT_MIN_VAL           << "\n";
    std::cout << "DOUBLE_MAX_VAL = " << DOUBLE_MAX_VAL        << "\n";
    std::cout << "DOUBLE_MIN_VAL = " << DOUBLE_MIN_VAL        << "\n\n";

    // ── Utilità extra ─────────────────────────────────────────
    std::cout << "=== UTILITÀ ===\n";
    std::cout << "pow_int(2,10)  = " << pow_int(2u, 10u)     << "\n";
    std::cout << "clamp(15,0,10) = " << clamp(15, 0, 10)     << "\n";
    std::cout << "nearly_equal(0.1+0.2, 0.3) = "
              << std::boolalpha << nearly_equal(0.1 + 0.2, 0.3) << "\n";

    return 0;
}
