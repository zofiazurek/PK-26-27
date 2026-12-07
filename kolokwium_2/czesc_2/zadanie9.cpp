#include <iostream>

using namespace std;

void wypisz_system(unsigned int n, int podstawa) {

    if (n == 0) {
        return;
    }


    wypisz_system(n/podstawa, podstawa);
    cout << n%podstawa;
}

int main() {

    int n, p;

    cout << "N: ";
    cin >> n;

    cout << "Podstawa: ";
    cin >> p;

    if ( p > 9 || p < 2) {
        cout << "zły przedział" << endl;
        return 0;
    }

    

    wypisz_system(n,p);
    return 0;
}