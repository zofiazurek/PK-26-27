#include <iostream>

using namespace std;

int** alokacja(int w, int k) {
    int** tab = new int* [w];
    for (int i = 0; i < w; i++) {
        tab[i] = new int[k];
    }

return tab;
}

void przypisanie (int** tab, int w, int k) {
    for (int i = 0; i < w; i++) {
        for (int j = 0; j < k; j++) {
            cin >> tab[i][j];
        }
        cout << endl;
    }
}

void wypisanie(int** tab, int w, int k) {
    for(int i = 0; i < w; i++) {
        for(int j = 0; j < k; j++) {
            cout << tab[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;
}

void maksima(int** tab, int w, int k) {
    int a = 0;
    int maks;
    for(int j = 0; j < k; j++) {
        maks = tab[0][j];
        for(int i = 0; i < w; i++) {

            if (tab[i][j] > maks) {
                maks = tab[i][j];

            }
        }
        a++;
        cout << maks << " ";
    }
    cout << endl;
}

void usuwanie(int** tab, int w) {
    for(int i = 0; i < w; i++){
        delete[] tab[i];
    }
    delete [] tab;
}


int main() {
    int w, k;

    cout << "N: ";
    cin >> w;

    cout << "M: ";
    cin >> k;

    int** tablica = alokacja(w, k);

    przypisanie(tablica, w, k);

    wypisanie(tablica, w, k);

    maksima(tablica, w, k);

    usuwanie(tablica, w);

return 0;
}