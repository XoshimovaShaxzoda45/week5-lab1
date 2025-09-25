#include <iostream>
using namespace std;

int main() {
    cout << "Nums 1 ... 100 (skipping / 5): ";
    for (int i = 1; i <= 100; i++) {
        if (i % 5 == 0) {
            continue;
        }
        cout << i << " ";
    }
    return 0;
}