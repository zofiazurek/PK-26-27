#include <iostream>

using namespace std;

int suma_cyfr_rek(int liczba) {

    if (liczba <= 0) {
        return 0;
    }

    return (liczba%10) + suma_cyfr_rek(liczba/10);
}

int main () {
    int liczba, sc;

    cout << "podaj liczbę: ";
    cin >> liczba;

    sc = suma_cyfr_rek(liczba);

    cout << "Suma cyfr: " << sc << endl;

    return 0;
}

