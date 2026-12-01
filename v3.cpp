#include <iostream>
using namespace std;
/* Acest program urmărește diferențele consecutive într-o secvență. 
Afișează ultima cifră a numărului anterior dacă creșterea depășește un prag „z”; 
în caz contrar, afișează ultima cifră a numărului curent. */
int main() {
    int x,z,y;
    cin >> z;
    cin >> x;
    if(x <= 0 || z <= 0) {
        cout << "Invalid input";
        return 0;
    }
    while (x>0) {
        cin >> y;
        if (y<0) {
            cout << "Invalid input";
            return 0;

        }
        if (z<y-x){
            cout<<x%10;
        } else {
            cout<<y%10;
        }
        x=y;
    }
}
