#include <iostream>

using namespace std;

int suma_rek(int n) {
    if (n <= 0) {
        return 0;
    }

    return n + suma_rek(n-1);
}

int main() {

    int n, suma;

    cout << "N: ";
    cin >> n;

    suma = suma_rek(n);
    cout << "Suma: " << suma << endl;

    return 0; 
}