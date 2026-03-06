#pragma once
#include <iostream>
#include <cmath>

// ============================================================
//  mathlib.hpp  –  Libreria matematica per C++
//  Operazioni: addizione, sottrazione, moltiplicazione,
//              divisione, radice quadrata, valore assoluto,
//              massimo e minimo.
// ============================================================

namespace mathlib {

    // ── Costanti ────────────────────────────────────────────
    constexpr double PI  = 3.14159265358979323846;
    constexpr double E   = 2.71828182845904523536;

    // ── Eccezione personalizzata ─────────────────────────────
    struct MathlibError {
        const char* messaggio;
        explicit MathlibError(const char* msg) : messaggio(msg) {}
    };

    // ────────────────────────────────────────────────────────
    //  ADDIZIONE
    // ────────────────────────────────────────────────────────

    /// Somma due valori dello stesso tipo.
    template<typename T>
    T addizione(T a, T b) {
        return a + b;
    }

    // ────────────────────────────────────────────────────────
    //  SOTTRAZIONE
    // ────────────────────────────────────────────────────────

    /// Sottrae b da a.
    template<typename T>
    T sottrazione(T a, T b) {
        return a - b;
    }

    // ────────────────────────────────────────────────────────
    //  MOLTIPLICAZIONE
    // ────────────────────────────────────────────────────────

    /// Moltiplica due valori.
    template<typename T>
    T moltiplicazione(T a, T b) {
        return a * b;
    }

    // ────────────────────────────────────────────────────────
    //  DIVISIONE
    // ────────────────────────────────────────────────────────

    /// Divide a per b. Lancia MathlibError se b == 0.
    template<typename T>
    double divisione(T a, T b) {
        if (b == static_cast<T>(0)) {
            throw MathlibError("Errore: divisione per zero non consentita.");
        }
        return static_cast<double>(a) / static_cast<double>(b);
    }

    // ────────────────────────────────────────────────────────
    //  RADICE QUADRATA
    // ────────────────────────────────────────────────────────

    /// Calcola la radice quadrata. Lancia MathlibError se x < 0.
    template<typename T>
    double radice(T x) {
        if (x < static_cast<T>(0)) {
            throw MathlibError("Errore: radice di numero negativo non definita nei reali.");
        }
        return std::sqrt(static_cast<double>(x));
    }

    // ────────────────────────────────────────────────────────
    //  VALORE ASSOLUTO
    // ────────────────────────────────────────────────────────

    /// Restituisce il valore assoluto di x.
    template<typename T>
    T valore_assoluto(T x) {
        return (x < static_cast<T>(0)) ? -x : x;
    }

    // ────────────────────────────────────────────────────────
    //  MASSIMO
    // ────────────────────────────────────────────────────────

    /// Restituisce il maggiore tra a e b.
    template<typename T>
    T massimo(T a, T b) {
        return (a > b) ? a : b;
    }

    /// Restituisce il massimo tra tre valori.
    template<typename T>
    T massimo(T a, T b, T c) {
        return massimo(massimo(a, b), c);
    }

    // ────────────────────────────────────────────────────────
    //  MINIMO
    // ────────────────────────────────────────────────────────

    /// Restituisce il minore tra a e b.
    template<typename T>
    T minimo(T a, T b) {
        return (a < b) ? a : b;
    }

    /// Restituisce il minimo tra tre valori.
    template<typename T>
    T minimo(T a, T b, T c) {
        return minimo(minimo(a, b), c);
    }

    // ────────────────────────────────────────────────────────
    //  UTILITÀ DI STAMPA
    // ────────────────────────────────────────────────────────

    /// Stampa il risultato di un'operazione in modo leggibile.
    template<typename T>
    void stampa_risultato(const char* operazione, T risultato) {
        std::cout << "[mathlib] " << operazione << " = " << risultato << "\n";
    }

} // namespace mathlib
