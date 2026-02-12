#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n % 2 != 0 && n % 3 == 0)
        cout << "Odd and divisible by 3";
    else
        cout << "Condition not met";

    return 0;
}
