#include <iostream>

using namespace std;

int** alokacja (int w, int k) {
    int** tab = new int*[w]; 
        for(int i = 0; i < w; i++) {
            tab[i] = new int[k];
        }

return tab;
}

void nadpisz(int** tab, int w, int k) {
    for(int i = 0; i < w; i++) {
        for (int j = 0; j < k; j++) {
            cin >> tab[i][j]; 
        }
        cout << endl;
    }
}

void wypisz(int** tab, int w, int k) {
    for(int i = 0; i < w; i++) {
        for (int j = 0; j < k; j++) {
            cout << tab[i][j] << " ";
        }
        cout << endl;
    }
}

void zamiana(int** tab, int w, int k) {
    for(int i = 0; i < w/2; i++) {
        for(int j = 0; j < k; j++) {
            int pomocnicza = tab[i][j];
            tab[i][j] = tab[w - 1 - i][j];
            tab[w - 1 -i][j] = pomocnicza;
        }
    }
}

void usuwanie (int** tab, int w) {
    for(int i = 0; i < w; i++) {
        delete [] tab[i];
    }
    delete [] tab;
}

int main() {
    int w, k;

cout << "N: ";
cin >> w;
    
cout << "M: ";
cin >> k;

int** tablica = alokacja(w,k);

nadpisz(tablica, w, k);

cout << endl << "Przed: " << endl;

wypisz(tablica, w, k);

cout << endl << "Po: " << endl;

zamiana(tablica, w, k);
wypisz(tablica, w, k);
        
cout << endl;

usuwanie(tablica, w);

return 0;
}