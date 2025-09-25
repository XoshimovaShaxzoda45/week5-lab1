#include <iostream>
using namespace std;

int main() {
    int sum = 0;
    cout << "First 10 natural nums: ";
    for (int i = 1; i <= 10; i++) {
        cout << i << " ";
        sum += i;
    }
    cout << "\nSum of 1st 10 natural ns: " << sum << endl;
    return 0;
}