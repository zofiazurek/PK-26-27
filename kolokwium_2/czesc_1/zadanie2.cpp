#include <iostream>

using namespace std;

int policz_cyfre(int liczba, int d) {

int dzielnik = 10;
int ilosc = 0;

while (liczba > 0) {
    if ((liczba % dzielnik) == d) {
        ilosc ++;
    }

    liczba = liczba / 10;
   // dzielnik *= 10;

}

return ilosc;
}

int main() {

    int N, C, ilerazy; 

    cout << "Podaj liczbę: ";
    cin >> N;

    cout << "Podaj cyfrę: ";
    cin >> C;

    ilerazy = policz_cyfre(N, C);

    cout << "Liczba wystąpień: " << ilerazy << endl;
}