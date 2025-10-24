#include <iostream>
using namespace std;

int sum_of_even(int n) {
    if (n == 0)
        return 0;

    if (n % 2 == 0)
        return n + sum_of_even(n - 1);
    else
        return sum_of_even(n - 1);
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    cout << sum_of_even(n) << endl;
    return 0;
}
