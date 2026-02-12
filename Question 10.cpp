#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    int max = (a > b) ? a : b;
    cout << "Larger number is " << max;

    return 0;
}
