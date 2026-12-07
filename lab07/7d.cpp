#include <iostream>
#include <iomanip>
using namespace std;

int** alokacja(int w, int k) {
    int** tablica = new int*[w];
    for (int i = 0; i < w; i++) {
        tablica[i] = new int[k];

    }
    return tablica;
}

void zwolnienie (int** tablica, int wiersze) {
    for (int i =0; i <wiersze; i++) {
        delete tablica[i];
    }
    delete tablica;
}

int main() {
    int N, M;
    cout << "N: ";
    cin >> N;
    cout << "M: ";
    cin >> M;

    int liczba = 1;
    int gora = 0;
    int dol = N-1;
    int lewo = 0;
    int prawo = M-1;

    int** tablicaS = alokacja(N,M);

    while (gora <= dol && lewo<= prawo) {
        for (int j = lewo; j <= prawo; j++) {
            tablicaS[gora][j] = liczba ++;
        }
        gora ++;
        for (int i = gora; i <= dol; i++) {
            tablicaS[i][prawo] = liczba ++;
        }
        prawo --;

        if (gora <= dol) {
            for (int j = prawo; j >= lewo; j--) {
                tablicaS[dol][j] = liczba ++;
            }
            dol --;
        }
        if (lewo <=prawo) {
            for(int i = dol; i >= gora; i--) {
                tablicaS[i][lewo] = liczba ++;
            }
            lewo ++;
        }
    }

    for (int i = 0; i < N; i++){
        for (int j = 0; j < M; j++) {
            cout << setw(6) << tablicaS[i][j];
        }
        cout << endl;
    }

    zwolnienie (tablicaS, N);

    return 0;
}