#include <iostream>

using namespace std;

int suma_cyfr (int liczba) {

    int suma = 0;
    int dzielnik = 10; 

    while (liczba > 0) {
       suma = suma +  (liczba % dzielnik);

       liczba = liczba / 10;
       // dzielnik = dzielnik * 10;

    }

    return suma;
}

int main () {
    int liczba, sc;

    cout << "podaj liczbę: ";
    cin >> liczba;

    sc = suma_cyfr(liczba);

    cout << "Suma cyfr: " << sc << endl;

    return 0;
}

