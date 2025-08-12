
#include<iostream>
using namespace std;

int factorial(int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}

int main() {
    int num = 5;
    cout << "Factorial of " << num << " is " << factorial(num) << endl;

    auto sum = [](int a, int b) { return a + b; };
    cout << "Sum of 3 and 4 is " << sum(3, 4) << endl;
    return 0;
}
