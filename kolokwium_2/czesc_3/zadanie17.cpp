#include <iostream>

using namespace std;

void kopiuj(int* zrodlo, int* cel, int n) {
    int* z = zrodlo;
    int* c = cel;

    for (int i = 0; i < n; i++) {
        *(c + i) = *(z + i);
    }
}