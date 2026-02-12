
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int bin, dec = 0, base = 1;
    cin >> bin;

    int temp = bin;
    while (temp > 0) {
        dec += (temp % 10) * base;
        temp /= 10;
        base *= 2;
    }

    cout << "Decimal: " << dec << endl;
    cout << "Hexadecimal: " << hex << dec << endl;
    cout << "Octal: " << oct << dec << endl;

    return 0;
}
