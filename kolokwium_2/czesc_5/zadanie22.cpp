#include <iostream>

using namespace std;

int* alokacja(int n) {
    int* tab = new int[n];

    return tab;
}

void napisz(int* tab, int n, int zakres) {
    for(int i = 0; i < n; i++) {
        tab[i] = rand() % zakres;
    }
}

void wypisz(int* tab, int n) {
    for(int i = 0; i < n; i++) {
        cout << tab[i] << " ";
    }
}

int suma (int* tab, int n) {
    int suma = 0;

    for(int i = 0; i < n; i++) {
        suma = suma + tab[i];
    }
    return suma;
}

double srednia (int* tab, int n, int suma) {
return static_cast<double>(suma) / n;
}

int parzyste (int* tab, int n) {
    int ilosc = 0;

    for(int i = 0; i < n; i++) {
        if (tab[i] % 2 == 0) {
            ilosc ++;
        }
    }

    return ilosc;
}

int w_srednia(int* tab, int n, double srednia) {
    int ilosc = 0;

    for(int i = 0; i < n; i++) {
        if(tab[i] > srednia) {
            ilosc ++;
        }
    }
    return ilosc;
}

void usuwanie (int* tab) {
    delete[] tab;
}

int main() {
    int n, ziarno, zakres;

    cout << "Ziarno: ";
    cin >> ziarno;

    cout << "Rozmiar n: ";
    cin >> n;

    cout << "Zakres: ";
    cin >> zakres;

    srand(ziarno);

    int* tablica = alokacja(n);

    napisz(tablica, n, zakres);

    cout << "Tablica: ";
    wypisz(tablica, n);

    int sum = suma(tablica, n);
    double srd = srednia(tablica, n, sum);

    int i_p = parzyste(tablica, n);
    int i_ws = w_srednia(tablica, n, srd);

    cout << endl << "Suma: " << sum << endl;
    cout << "Średnia: " << srd << endl;
    cout << "Ilość liczb parzystych: " << i_p << endl;
    cout << "Ilość liczb większych od średniej: " << i_ws << endl;

    usuwanie(tablica);

    return 0;
}
