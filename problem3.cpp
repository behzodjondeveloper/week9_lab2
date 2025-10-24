#include <iostream>
using namespace std;
int gcd (int a, int b) {
    int rec=1;
    int minlim;
    if (a<b) {
        minlim=a;
    }else {
        minlim=b;
    }
    for (int i = 1; i <= minlim; i++) {
        if (a%i==0 && b%i==0) {
            rec=i;
        }
    }
    return rec;
}
int main() {
    int num1, num2;
    cout << "Enter numbers: " << endl;
    cin >> num1 >> num2;
    cout << gcd(num1, num2) << endl;
    return 0;
}