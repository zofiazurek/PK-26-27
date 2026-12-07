#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;


    const double epsilon = 0.001;
    const int max_n = 100;

double wartosc(double wsp[], int n, double x) {
    double wynik = 0;
    for (int i = 0; i <= n; i++) {
        wynik = wynik + wsp[i] * pow(x, i);
    }
    return wynik;
}

double szukaj(double wsp[], int n, double a, double b) {
    if (fabs((b-a)) < epsilon) {
        return ((a+b)/2);
    }

    double c = (a+b)/2;

    if ((wartosc(wsp, n, a) * wartosc(wsp, n, c)) < 0) {
        return szukaj(wsp, n, a, c);
    } else if (fabs(wartosc(wsp, n, c)) < epsilon) {
        return c;
    }
    else {
        return szukaj(wsp, n, c, b);
    }
}

int main() {
    int n;
    double a,b;


cout << "a: ";
cin >> a;
cout << "b: ";
cin >> b;

cout << "n: ";
cin >> n;

double wsp[100];
for (int i = 0; i<= n; i++) {
    cout << "x" << i << ": ";
    cin >> wsp[i];
}

if ((wartosc(wsp,n,a) * wartosc(wsp,n,b)) > 0) {
    cout << "Brak miejsca zerowego w zadanym przedziale" << endl;
    return 0;
}
cout << fixed << setprecision(3);

double wynik = szukaj(wsp, n, a, b);

cout << "Miejsce zerowe: " << wynik << endl;
}


