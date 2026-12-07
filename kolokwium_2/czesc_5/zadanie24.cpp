#include <iostream>
#include <cstdlib>

using namespace std;

bool czy_trojkatna(int n) {
    if (n < 1) {
        return false;
    }

    int suma = 0;
    int i = 1;

    while(suma < n) {
        suma = suma + i;
        i++;
    }
return suma == n;
}

int main() {
    int n, ziarno, zakres;

    cout << "Ziarno: ";
    cin >> ziarno;

    cout << "N: ";
    cin >> n;

    cout << "Zakres: ";
    cin >> zakres;

    if (n <= 0 || zakres <= 0) {
        cout << "N i zakres muszą być dodatnie" << endl;
        return 0;
    }

    srand(ziarno);

    int* tablica = new int[n];

    for(int i = 0; i < n; i++) {
        tablica[i] = rand() % zakres;
    }

    cout << "Tablica: " << endl;

    for(int i = 0; i < n; i++) {
        cout << tablica[i] << " ";
    }

    cout << endl;

    cout << "liczby trójkątne: ";
    for(int i = 0; i < n; i++) {
    if (czy_trojkatna(tablica[i])) {
        cout << tablica[i] << " ";
    }
    }
    
    cout << endl;

    delete[] tablica;

    return 0;
}