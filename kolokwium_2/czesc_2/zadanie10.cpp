#include <iostream>

using namespace std;

/*
Napisz funkcję:

int maksimum_rek(int* tab, int n);
która rekurencyjnie znajduje największy element tablicy.

W funkcji nie wolno używać żadnej pętli.

Przykład
Tablica: 4 7 2 19 3
Maksimum: 19
*/

int maksimum_rek(int* tab, int n) {
    if (n == 1) {
        return tab[0];
    }

    int maks_reszty = maksimum_rek(tab, n-1);

    if (tab[n-1] > maks_reszty) {
        return tab[n-1];
    }

return maks_reszty;
}

int main () {
    const int roz = 6;

    int tab[roz];

    for (int i = 0; i < roz; i++) {
        cout << "komórka " << i << " : ";
        cin >> tab[i];
    }

    cout << "Tablica: ";
    for (int i = 0; i < roz; i++) {
        cout << tab[i] << " ";
    }
cout << "Maksimum: "<< maksimum_rek(tab, roz) << endl;

return 0;
}
