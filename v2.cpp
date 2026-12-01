#include <iostream>
using namespace std;
//Introduci o secvență de numere, iar programul va afișa ultima cifră a numărului mai mare (comparându-le în ordine consecutivă)
int main() {
    int x;
    cin >> x;
    if (x <= 0) {
        cout << "Invalid input";
        return 0;
    }
    int y;
    while (x>0) {
        cin >> y;
        if (x>y) {
            cout<< x%10;
        } else{
            cout<< y%10;
        }
        x=y;
    }
}
