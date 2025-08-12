#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;
    int sum = 0, num;
    cout << "Enter the numbers: "<<endl;
    for (int i = 0; i < n; ++i) {
        cin >> num;
        sum += num;
    }
    cout << "Sum of the set is: " << sum << endl;
    return 0;
}
