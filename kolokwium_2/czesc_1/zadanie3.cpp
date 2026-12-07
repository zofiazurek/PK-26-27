#include <iostream>

using namespace std;

bool czy_doskonala(int n) {

    int dzielnik = 1;
    int suma_dziel = 0;

while (dzielnik < n) {
    if (n % dzielnik == 0) {
        suma_dziel = dzielnik + suma_dziel;
    }

    dzielnik ++;
}

if (suma_dziel == n) return true;
else {
    return false;
}

}

int main() {

    int n;

cout << "Podaj liczbę: ";
cin >> n;

if (czy_doskonala(n)) {
    cout << n << " jest liczbą doskonałą." << endl;
} else {
    cout << n << " nie jest liczba doskonałą." << endl;
}

return 0;

}