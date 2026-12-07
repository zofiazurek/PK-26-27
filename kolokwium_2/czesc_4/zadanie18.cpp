#include <iostream>

using namespace std;

int** alokacja(int wiersze, int kolumny) {
    int** tab = new int* [wiersze];
    for (int i = 0; i < wiersze; i++) {
        tab[i] = new int[kolumny];
    }
    return tab;
}

void przypisanie(int** tablica, int wiersze, int kolumny) {
    for(int i = 0; i < wiersze; i++) {
        for (int j = 0; j < kolumny; j++) {
            cin >> tablica[i][j];
        }
        cout << endl;
    }

}

void wypisanietab(int** tablica, int wiersze, int kolumny) {


    for(int i = 0; i < wiersze; i++) {
        for(int j = 0; j < kolumny; j++) {
            cout << tablica[i][j] << " ";
        }
        cout << endl;
    }
}

void wypisaniesum(int** tablica, int wiersze, int kolumny) {
    int suma = 0;

    for(int i = 0; i < wiersze; i++) {
        for(int j = 0; j < kolumny; j++) {
        suma = suma + tablica[i][j];
        }
        cout << "Suma wiersza " << i << ": " << suma << endl;
        suma = 0;
    }
}

void usuwanie( int** tab, int wiersze, int kolumny) {
    for(int i = 0; i < wiersze; i++) {
        delete[] tab[i];
    }

    delete[] tab;

}

int main() {
    int w, k;

    cout << "N: ";
    cin >> w;

    cout << "M: ";
    cin >> k;

int** tablica = alokacja(w, k);

przypisanie(tablica, w, k);

wypisanietab(tablica, w, k);

cout << endl;

wypisaniesum(tablica, w, k);

usuwanie(tablica, w, k);

return 0;
}