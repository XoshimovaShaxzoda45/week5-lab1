#include <iostream>
using namespace std;

int main() {
    int num;
    int rev=0;
    int org=num;
    cout << "Enter a number: ";
    cin >> num;
    while (num>0) {
        int digit=num%10;
        rev=rev*10+digit;
        num=num/10;
    }
cout << rev;}