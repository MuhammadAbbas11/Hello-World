#include <iostream>
using namespace std;

int main() {
    int i = 3;
    do {
        cout << i++;
        cout << endl;
    } while (i <= 10);
    return 0;
}
