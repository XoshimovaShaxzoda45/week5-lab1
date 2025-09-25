#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "n: ";
    cin >> n;
    cout << "N / 10 from 0 to " << n << ": ";
    for (int i = 0; i <= n; i++) {
        if (i % 10 == 0 && i != 0) {
            cout << i;
            if (i + 10 <= n) {
                cout << ", ";
            }
        }
    }
    return 0;
}