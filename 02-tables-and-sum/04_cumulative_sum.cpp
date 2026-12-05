#include <iostream>
using namespace std;

int main() {
    int sum = 0;
    for (int numb = 1; numb <= 10; numb++) {
        sum = numb + sum;
        cout << numb << "+" << sum << "=" << numb + sum;
        cout << endl;
    }
    return 0;
}
