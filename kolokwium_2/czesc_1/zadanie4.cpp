#include <iostream>

using namespace std;

int nwd(int a, int b) {
    int dzielnik = 1;
    int NWD = 1;

    while (dzielnik <= a && dzielnik <= b) {
        if ((a%dzielnik == 0) && (b%dzielnik == 0)) {
            NWD = dzielnik;
        }
        dzielnik ++;
    }
    return NWD;
}

int main() {
    int A, B, NWD;

    cout << "A: ";
    cin >> A;
    cout << "B: ";
    cin >> B;

    NWD = nwd(A,B);

    cout << "NWD: " << NWD << endl;
    return 0;
}