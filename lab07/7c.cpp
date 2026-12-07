#include <iostream>
#include <iomanip>
using namespace std;

int** alokacja(int w, int k) {
    int** tablica = new int*[w];
    for(int i = 0; i < w; i++) {
        tablica[i] = new int[k];
    }
    return tablica;
}
void wypisz(int** tablica, int wiersze, int kolumny) {

       for  (int i =0; i < wiersze; i++) {
        for (int j = 0; j < kolumny; j++) {
            cout << setw(6) << tablica[i][j];
        }
        cout << endl;
    }
}
void zwolnij(int** tablica, int wiersze) {
    for (int i = 0; i < wiersze; i++) {
        delete[] tablica[i];
    }
    delete[] tablica;
}

int main() {
    int wiersze, kolumny;
    int licznikA = 1;
    int licznikB = 1;
    cout << "N: ";
    cin >> wiersze;

    cout << "M: ";
    cin >> kolumny;

    int** tablicaA = alokacja(wiersze, kolumny);
    
    cout << "A:" << endl;
    for(int i =0; i < wiersze; i++) {
        for (int j = 0; j < kolumny; j++) {
            tablicaA[i][j] = licznikA ++;
        }
    } 

    int** tablicaB = alokacja(kolumny, wiersze);
    for(int i =0; i < wiersze; i++) {
        for (int j = 0; j < kolumny; j++) {
            tablicaB[j][i] = tablicaA[i][j];
        }
    } 


cout << "A:" << endl;
wypisz(tablicaA, wiersze, kolumny);

cout << "B:" << endl;
wypisz(tablicaB, kolumny, wiersze);

zwolnij(tablicaA, wiersze);
zwolnij(tablicaB, kolumny);


}