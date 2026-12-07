#include <iostream>
#include <string>

using namespace std;

enum class Warunek {
    FIBONACCI, 
    KWADRAT, 
    SZESCIAN, 
    SILNIA
};

void wypelnij(int* tab, int n, int zak) {
    for (int i = 0; i < n; i++) {
        tab[i] = rand() % zak +1;
    }
}


// tab[i] == fib[q]

void wypisz(int* tab, int n) {
    for (int i = 0; i < n; i++) {
        if (i == 0) {
            cout << "[" << tab[i] << ", ";
        } else if (i == (n-1)) {
            cout << tab[i] << "]";
        } else {
            cout << tab[i] << ", ";
        }
    }
}

int max(int* tab, int n) {
    int maksimum;
    for (int i = 0; i < n ;i++) {
        if (i == 0) {
            maksimum = tab[i];
        } else if (tab[i] > maksimum) {
            maksimum = tab[i];
        }
    }
    return maksimum;
}

int min(int* tab, int n) {
    int minimum;
    for (int i = 0; i < n ;i++) {
        if (i == 0) {
            minimum = tab[i];
        } else if (tab[i] < minimum) {
            minimum = tab[i];
        }
    }
    return minimum;
}

int suma(int* tab, int n) {
    int suma = 0;
    for (int i = 0; i < n; i++) {
        suma = suma + tab[i];
    }

    return suma;
}

bool czy_pierwsza(int n) {
    if (n < 2) {
        return false;
    }
    for (int d = 2; d * d <= n; d++) {
        if (n % d == 0) {
            return false;
        }
    }

    return true;
}

int liczby_pierwsze (int* tab, int* pierwsze, int n) {
    int ile = 0;

    for (int i =0; i < n; i++) {
        if (czy_pierwsza(tab[i])) {
            pierwsze[ile] = tab[i];

            ile++;
        }
    }
    return ile;
}

bool czy_fib(int n) {
    long long a = 0;
    long long b = 1;

    while (b < n) {
        long long suma = a +b;

        a = b;
        b = suma;
    }

    return n == b;
}

bool czy_kwadrat(int n) {

long long k = 1;

    while (k * k < n) {
        k ++;
    }

return n == k*k;
}

bool czy_szescian(int n) {

long long k = 1;

    while (k * k * k < n) {
        k ++;
    }

return n == k*k*k;
}

bool czy_silnia(int n) {

int k = 1;
long long silnia = 1;

    while (silnia < n) {
        k ++;
        silnia = silnia * k;
    }

return silnia == n;
}

void wypisz_warunkowo(int* tab, int n, Warunek w) {
    for (int i = 0; i < n; i++) {
        bool spelnia = false;

        switch(w) {
            case Warunek :: SILNIA: 
            spelnia = czy_silnia(tab[i]);
            break;

            case Warunek :: KWADRAT: 
            spelnia = czy_kwadrat(tab[i]);
            break;

            case Warunek :: SZESCIAN: 
            spelnia = czy_szescian(tab[i]);
            break;

            case Warunek :: FIBONACCI: 
            spelnia = czy_fib(tab[i]);
            break;
        }

        if (spelnia) { cout << tab[i] << ", ";}
    }
}

/* // Nagłówek funkcji wygląda następująco:
void wypisz_warunkowo(int* tab, int n, Warunek w);

// W funkcji wypisz_warunkowo instrukcja switch wybiera, jakie liczby wypisać. W każdym przypadku można umieścić odpowiednie sprawdzenie:
void wypisz_warunkowo(int* tab, int n, Warunek w) {
    switch (w) {
        case KWADRAT:
            int* tablica_kwadrat = new int[n];
            int mnoznik = 1;

            for (int q = 0; q < n; q++) {
                tablica_kwadrat[q] = mnoznik * mnoznik;

                mnoznik ++;
            }
            cout << "Kwadraty: ";
            for (int i = 0; i < n; i++) { 
                for (int q = 0; q < n; q++) {
                    if (tab[i] == tablica_kwadrat[q]) {
                        cout << tab[i] << ", ";
                    }
                }
            }
            break;

        case SZESCIAN:
            int* tablica_szescian = new int[n];
            int szesc = 1;

            for (int q = 0; q < n; q++) {
                tablica_kwadrat[q] = szesc * szesc * szesc;

                szesc ++;
            }
            cout << "Sześciany liczb: ";
            for (int i = 0; i < n; i++) { 
                for (int q = 0; q < n; q++) {
                    if (tab[i] == tablica_szescian[q]) {
                        cout << tab[i] << ", ";
                    }
                }
            }
            break;

        case SILNIA:
            int* tablica_silnia = new int[n];
            int silnia = 1;

            for (int q = 0; q < n; q++) {
                tablica_silnia[q] = silnia;
                silnia = silnia * (q+1);

            }
            cout << "Silnie liczb: ";
            for (int i = 0; i < n; i++) { 
                for (int q = 0; q < n; q++) {
                    if (tab[i] == tablica_silnia[q]) {
                        cout << tab[i] << ", ";
                    }
                }
            }
            break;

        case FIBONACCI:
            int suma = 0;
            int a = 0;
            int b = 1;

            int* tablica_fib = new int[n];
            
            for (int q = 0; q < n; q++) {
                suma = a +b;

                tablica_fib[q] = suma;
                a = b;
                b = suma;
            }
            cout << "Liczb z ciągu Fibonacciego: ";
            for (int i = 0; i < n; i++) { 
                for (int q = 0; q < n; q++) {
                    if (tab[i] == tablica_fib[q]) {
                        cout << tab[i] << ", ";
                    }
                }
            }


            break;
    }
}
*/

int main() {
    int ziarno, N, zakres;
    Warunek war;

    cout << "Ziarno: ";
    cin >> ziarno;

    cout << "N: ";
    cin >> N;

    cout << "Zakres: ";
    cin >> zakres;

    cout << "Warunek: ";
    // cin >> war;

    srand(ziarno);

    int* tablica = new int[N];
    int* pierwsze = new int[N];

wypelnij(tablica, N, zakres);
wypisz(tablica, N);

cout << endl << "Maksiumum: " << max(tablica, N);
cout << endl << "Minimum: " << min(tablica, N);
cout << endl << "Suma: " << suma(tablica, N) << endl;

int ile = liczby_pierwsze(tablica, pierwsze, N);
cout << "Liczby pierwsze: ";
for (int i = 0; i < ile; i ++) {
    cout << pierwsze[i] << ", ";
}

cout << endl << "Kwadraty liczb: ";
    wypisz_warunkowo(tablica, N, Warunek::KWADRAT);
cout << endl << "Sześciany liczb: ";
    wypisz_warunkowo(tablica, N, Warunek::SZESCIAN);
cout << endl << "Silnie liczb: ";
    wypisz_warunkowo(tablica, N, Warunek::SILNIA);
cout << endl << "Liczb z ciągu Fibonacciego: ";
    wypisz_warunkowo(tablica, N, Warunek::FIBONACCI);
// wypisz_warunkowo(tablica, N, war);

delete[] tablica;
delete[] pierwsze;

return 0;
} 