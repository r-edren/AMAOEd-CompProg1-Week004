#include <iostream>
using namespace std;

int main() {
    int grade;

    cout << "Enter grade: ";
    cin >> grade;

    if (grade <= 74) {
        cout << "Failed. Bawi next time!" << endl;
    } else {
        cout << "Passed. Good job!" << endl;
    }

    return 0;
}