#include <iostream>
using namespace std;
bool prime(int n, int i) {
    if (n <= 1)
        return false;
    if (i == 1)
        return true;
    if (n % i == 0)
        return false;
    return prime(n, i - 1);
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;
    if (prime(num, num - 1))
        cout << "true" << endl;
    else
        cout << "false" << endl;

    return 0;
}
