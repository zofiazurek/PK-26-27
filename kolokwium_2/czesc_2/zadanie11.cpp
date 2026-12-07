#include <iostream>

using namespace std;

int szukaj(int* tab, int n, int szukana) {
int indeks = -1;

for (int i = 0; i < n; i++) {
    if (tab[i] == szukana) {
        indeks = i;
    }
}
 return indeks;
}

int main() {
int N;

cout << "N: ";
cin >> N;

int* tab = new int[N];

for ( int i = 0; i < N; i++) {
    cin >> tab[i];
}

cout << "Tablica: "; 
for (int i = 0; i < N; i++) {
    cout << " " << tab[i];
}

int szukana, ind;

cout << endl <<  "Szukana: ";
cin >> szukana;

ind = szukaj(tab, N, szukana);

cout << "Indeks: " << ind << endl;

return 0;
}