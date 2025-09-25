#include <iostream>
#include <climits>
using namespace std;

int main() {
    int num;
    int maxNum = INT_MIN;
    cout << "INT: ";
    while (true) {
        cin >> num;
        if (num == 0) {
            break;
        }        if (num > maxNum) {
            maxNum = num;
        }
    }
    if (maxNum == INT_MIN) {
        cout << "No n" << endl;
    } else {
        cout << "Max- " << maxNum << endl;
    }
    return 0;
}