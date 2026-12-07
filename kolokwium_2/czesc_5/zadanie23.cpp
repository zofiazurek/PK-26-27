#include <iostream>

using namespace std;

enum class Warunek {
    PARZYSTA,
    NIEPARZYSTA,
    DODATNIA, 
    UJEMNA
};

void wypisz_warunkowo(int* tab, int n, Warunek w) {
    for(int i = 0; i < n; i++) {
        if(w == Warunek::PARZYSTA) {
            if(tab[i] % 2 == 0) {
                cout << tab[i] << " ";
            }
        } else if (w == Warunek::NIEPARZYSTA) {
            if(tab[i] % 2 != 0) {
                cout << tab[i] << " ";
            }
        } else if (w == Warunek::DODATNIA) {
            if(tab[i] > 0) {
                cout << tab[i] << " ";
            }
        } else if (w == Warunek::UJEMNA) {
            if(tab[i] < 0) {
                cout << tab[i] << " ";
            }
        }
    }
}