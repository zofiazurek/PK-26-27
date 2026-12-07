#include <iostream>

using namespace std;

void min_max(int* tab, int n, int* minimum, int* maksimum) {

    int i = 0;
    *maksimum = *tab;
    *minimum = *tab;

    while (i < n) {
        if (*(tab + i) > *maksimum) {
            *maksimum = *(tab + i);
        }
        if (*(tab + i) < *minimum) {
            *minimum = *(tab + i);
        }
        i ++;
    }
}

int main() {

    int n, min, maks;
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
        cout << "Element " <<  i << ": ";
        cin >> *(p + i);

        i++;
    }

    i = 0;
    cout << "Tablica: ";
    while (i < n) {
        cout << *(p + i) << " ";

        i++;
    }

    min_max(tablica, n, &min, &maks);

    cout << endl << "Minimum: " << min << endl;
    cout << "Maksimum: " << maks << endl;

    delete[] tablica;

    return 0;
}