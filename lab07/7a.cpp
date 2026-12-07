#include <iostream>
#include <cmath>
using namespace std;
/*
double wielomian (double x, int w, int p ) {
    if (p == 1) return wynik = 
    double wynik = w * pow(x, p) ;

    return wynik + wielomian(x, w-1, p-1);
}
*/

int main() {

const double epsilon = 0.001;
const int max_n = 100;

int a, b, c; // przedzial
cout << "a: ";
cin >> a;
cout << "b: ";
cin >> b;

int n; // stopnien wielomianu
cout << "n: ";
cin >> n;
// dodatkowe: wartość bezwzględna z double fabs(), potęga pow()


// tablica wsp[] służy do przechowywania współczynników wielomianu
int wsp[101];
for (int i = 0; i<= n; i++) {
    cout << "x" << i << ": ";
    cin >> wsp[i];
}

double wynika = 0;
double wynikb = 0;
double wynikc = 0;

for(int i = 0; i <= n ;i++) { // i odpowiada potędze
wynika = wynika + pow(a, i)*wsp[i];
}
// tu mamy policzyć wartość wielomianu
for(int i = 0; i <= n ;i++) { // i odpowiada potędze
wynikb = wynikb + pow(b, i)*wsp[i];
}

if (wynika * wynikb < 0) {
    c = (a-b)/2;

double bisekcja(); {
    c = (a-b)/2;

for(int i = 0; i <= n ;i++) { // i odpowiada potędze
wynika = wynika + pow(a, i)*wsp[i];
}

for(int i = 0; i <= n ;i++) { // i odpowiada potędze
wynikc = wynikc + pow(c, i)*wsp[i];
}






}


}
}