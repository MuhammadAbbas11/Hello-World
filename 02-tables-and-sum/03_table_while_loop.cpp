#include <iostream>
using namespace std;

int main() {
    int number = 0;
    cout << "Enter the number of Table = ";
    cin >> number;

    int multiplier = 0;
    while (multiplier <= 10) {
        cout << number << "x" << multiplier << "=" << number * multiplier++;
        cout << endl;
    }
    return 0;
}
