#include <iostream>

using namespace std;

void odwroc(int liczba) {

    if (liczba <= 0) {
        return;
    }

    cout << liczba % 10;
    odwroc(liczba/10);
}

int main () {
    int n;

    cout << "Liczba: ";
    cin >> n;

    cout << "Odwrotnie: ";
    
    if (n == 0) {
        cout << 0;
    } else {
        odwroc(n);
    }
    cout << endl;


    return 0;
}