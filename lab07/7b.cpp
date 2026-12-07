#include <iostream>
#include <string>;

using namespace std;
int main() {

string tekst;
int wybor; 

cout << "Tekst: ";
getline(cin, tekst);

cout << "Konwersja" << endl << "1. małe" << endl << "2. WIELKIE" << endl <<  "3. Tytułowe" << endl;
cout << "Wybór: ";
cin >> wybor;

if (wybor == 1) {
    for (int i = 0; i < tekst.length(); i++) {
        tekst[i] = tolower(tekst[i]);
       // cout << tekst[i];
    }
} else if (wybor == 2) {
    for (int i = 0; i < tekst.length(); i++) {
        tekst[i] = toupper(tekst[i]);
        // cout << tekst[i];
    }
} else if (wybor == 3) {
    tekst[0] = toupper(tekst[0]);
   for (int i = 0; i < tekst.length(); i++) {
        if (tekst[i-1] == ' ') {
            tekst[i] = toupper(tekst[i]);
        }
        // cout << tekst[i];
    }
}

cout << tekst << endl;
}
