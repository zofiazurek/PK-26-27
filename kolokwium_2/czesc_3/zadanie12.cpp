#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    int n;

    cout << "N: ";
    cin >> n;

    if (n < 0) {
        cout << "N nie może być ujemne.";
        return 0;
    }
    int* tablica = new int[n];

    int* p = tablica;
    int suma = 0;
    cout << "Podaj elementy tablicy: " << endl;
    for (int i = 0; i < n; i++) {
        cout << "Element " << i +1 << ": ";
        cin >> *(tablica + i);
    }

    cout << endl << "Tablica: ";
    while (p < tablica + n) { 
        cout << setw(3) << *p;
        suma = suma + *p;
        p++;
    }

    cout << endl<< "Suma: " << suma << endl;

    delete[] tablica;
    
return 0;
}