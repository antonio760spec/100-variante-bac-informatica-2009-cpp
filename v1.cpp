#include <iostream>
using namespace std;
//Programul va procesa toate cifrele numărului n care sunt divizibile cu 3, transformându-le în cifra 9 și stocând rezultatul în numărul z, care va fi apoi afișat.
int main() {
    int n;
    cout<<"Enter number n";
    cin>>n;
    int z=0;
    int p=1;
    while (n>0) {
        int c=n%10;
        n=n/10;
        if (c%3==0) {
            z=z+p*(9-c);
            p=p*10;
        }
        
    }
    cout<<z;
}
