#include <iostream>
#include <iomanip>

using namespace std;

int main() {
int n;

cout << "N: ";
cin >> n;

if (n <= 0) {
    cout << "N musi być dodatnie" << endl;
    return 0;
}

int* tablica = new int[n];

int* p = tablica;
int i = 0;

while (i < n) {
    cout << "element " << i << ": ";
    cin >> *(p + i);

    i++;
}

p = tablica;
i = 0;

cout << "Przed: ";
while (i < n) {
    cout << setw(4) << *(p + i) ;
    i++;
}
cout << endl;

int* poczatek = tablica;
int* koniec = tablica + n - 1;

while (poczatek < koniec) {
    int pomocnik = *poczatek;

    *poczatek = *koniec;
    *koniec = pomocnik;

    poczatek ++;
    koniec --;
}

p = tablica;
i = 0;

cout << "Po:   ";
while (i < n) {
    cout << setw(4) << *(p + i);
    i++;
}

delete[] tablica;

return 0;

}