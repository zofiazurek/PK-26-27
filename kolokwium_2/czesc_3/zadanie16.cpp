#include <iostream>

using namespace std;

int main () {

int tablica[6] = {3, 7, 5, 8, 10, 4};

int* p = tablica;

cout << "Tablica: ";

for(int i = 0; i < 6; i++) {
    cout << *p << " ";
    p ++;

}

p = tablica;

cout << endl << endl << "Pary: " << endl;
for(int j = 0; j < 5; j++) {
    if (*p < *(p+1)) {
        cout << *p << " " << *(p+1) << endl;
    }
        p++;
}

return 0;
}
