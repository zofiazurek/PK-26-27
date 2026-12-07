#include <iostream>

using namespace std;

void zamien(int* a, int* b){
    int c = *a;
    
    *a = *b;

    *b = c;
}

int main() {

int a, b;

cout << "A: ";
cin >> a;

cout << "B: ";
cin >> b;

cout << "Po zamianie: " << endl;

zamien(&a,&b);

cout << "A: " << a << endl;
cout << "B: " << b << endl;

return 0;    
}
