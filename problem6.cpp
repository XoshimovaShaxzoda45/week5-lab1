#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int numClasses;
    double totalCredits = 0, totalPoints = 0;

    cout << "N classes: ";
    cin >> numClasses;
    for (int i = 0; i < numClasses; i++) {
        int credits;
        double mark;

        cout << "credits + mark for class " << (i + 1) << ": ";
        cin >> credits >> mark;

        totalCredits += credits;
        totalPoints += credits * mark;
    }
    if (totalCredits > 0) {
        double gpa = totalPoints / totalCredits;
        cout << fixed << setprecision(4);
        cout << "total GPA- " << gpa << endl;
    } else {
        cout << "No credits!" << endl;
    }
    return 0;
}