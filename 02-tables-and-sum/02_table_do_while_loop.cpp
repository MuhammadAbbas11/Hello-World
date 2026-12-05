#include <iostream>
using namespace std;

int main() {
    int number = 0;
    cout << "Enter the number of Table = ";
    cin >> number;

    int multiplier = 0;
    do {
        cout << number << "x" << multiplier << "=" << number * multiplier++;
        cout << endl;
    } while (multiplier <= 10);
    return 0;
}
