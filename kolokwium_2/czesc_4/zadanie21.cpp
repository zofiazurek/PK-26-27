#include <iostream>

using namespace std;

int** alokacja(int w , int k) {
    int** tab = new int*[w];
    for(int i = 0; i < w; i++){
        tab[i] = new int[k];
    }
return tab;
}

void napisz(int** tab, int w, int k) {
    for (int i = 0; i < w; i++) {
        for (int j = 0; j < k; j++) {
            cin >> tab[i][j];
        }
        cout << endl;

    }
}

void wypisz(int** tab, int w, int k) {
    for (int i = 0; i < w; i++) {
        for(int j = 0; j < k; j++){
            cout << tab[i][j] << " ";
        }
        cout << endl;
    }
}

void obrot(int** tabA, int** tabB, int w, int k) {
    for(int i = 0; i < w; i++) {
        for (int j = 0; j < k; j++) {
            tabB[j][w - 1 - i] = tabA[i][j];
        }
    }
}

void usuwanie(int** tab, int w) {
    for(int i = 0; i < w; i++) {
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

int** tabA = alokacja(w ,k);

napisz(tabA, w, k);

cout << endl << "A: " << endl;

wypisz(tabA, w, k);

cout << endl << "Po obrocie: " << endl;

int** tabB = alokacja(k, w);

obrot(tabA, tabB, w, k);

wypisz(tabB, k, w);

usuwanie(tabA, w);
usuwanie(tabB, k);

return 0;
}