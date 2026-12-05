#include <iostream>
using namespace std;

int main() {
    int number = 0;
    cout << "Enter the number of Table = ";
    cin >> number;

    for (int multiplier = 1; multiplier <= 10; multiplier++) {
        cout << number << "x" << multiplier << "=" << number * multiplier;
        cout << endl;
    }
    return 0;
}
