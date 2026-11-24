
#include <iostream>
#include <iomanip>
#include <array>
#include <string>
#include <algorithm>

const int STUDENTI = 6;
const int PREDMETY = 4;

std::array<std::string, STUDENTI> jmena = {"Adam", "Eva", "Jan", "Lucie", "Marek", "Petra"};
std::array<std::string, PREDMETY> predmety = {"PRG", "MAT", "CJL", "ANJ"};

int znamky[STUDENTI][PREDMETY] = {
    {1, 2, 3, 1},
    {2, 2, 1, 1},
    {3, 4, 2, 3},
    {1, 1, 1, 2},
    {5, 3, 4, 4},
    {2, 3, 2, 2}
};

// ===== Funkce – student A =====

// ===== Funkce – student B =====
    double prumerStudenta(const int (&z)[STUDENTI][PREDMETY], int student) {
        int soucet = 0;
        for (int i = 0; i < 4; i++)
        {
            soucet += z[student][i];
        }
        return soucet/4;
    }

    double prumerPredmetu(const int (&z)[STUDENTI][PREDMETY], int predmet) {
        int soucet = 0;
        for (int i = 0; i < 6; i++)
        {
            soucet += z[i][predmet];
        }
        return soucet/6;
    }

int main() {
    // --- student A ---

    // --- student B ---

    return 0;
}
