#include <iostream>
#include <cstdlib>
#include <iomanip>

using namespace std;

int main() {

    int ziarno, N;

    cout << "Ziarno: ";
    cin >> ziarno;

    cout << "N: ";
    cin >> N;

    srand(ziarno);

    int* tab = new int[N];

    int licznik = 0; 
    int* p = tab;

    while (licznik < N) {
        *p = rand() % 100;
        cout << setw(6) << *p;

        p++;
        licznik++;
    }
    

    p = tab;
    licznik = 0;

    cout << endl << "Pary: " << endl;

    while (licznik < (N-1)) {
        cout << setw(6) << *p << setw(6) << *(p+1) << endl;

        p++;
        licznik ++;
    }

    return 0;
}