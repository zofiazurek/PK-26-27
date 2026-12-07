#include <iostream>

using namespace std;

long long potega(int a, int n) {

    if (n <= 0 ) {
        return 1;
    }

    return a * potega(a, n-1);
}

int main() {

    int a, wyk;

    cout<< "Podstawa: ";
    cin >> a;
    
    cout << "Wykładnik: ";
    cin >> wyk;

    long long int potegowanie = potega(a, wyk);

    cout << "Wynik: " << potegowanie << endl;

    return 0;

}

