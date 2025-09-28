#include "Money.h"
#include <iostream>
using namespace std;

int main() {
    Money m1, m2, m3;

    // Initialization
    m1.Init(10, 50);
    m2.Init(20, 75);

    cout << "=== Demonstration of Money class ===" << endl;
    Money::info();

    cout << "\nObjects:" << endl;
    m1.Display();
    m2.Display();

    cout << "\nInput value for m3:" << endl;
    m3.Read();
    cout << "m3 = "; m3.Display();

    // Methods
    cout << "\nSubtraction (method): m2 - m1 = ";
    Money diff = m2.subtract(m1);
    diff.Display();

    cout << "Multiplication (method): m1 * 2.5 = ";
    Money mult = m1.multiply(2.5);
    mult.Display();

    cout << "\nComparison (methods):" << endl;
    cout << "m1 == m2 ? " << (m1.isEqual(m2) ? "Yes" : "No") << endl;
    cout << "m1 < m2  ? " << (m1.isLess(m2) ? "Yes" : "No") << endl;
    cout << "m1 > m2  ? " << (m1.isGreater(m2) ? "Yes" : "No") << endl;

    // Friend functions
    cout << "\nSubtraction (friend): m3 - m1 = ";
    Money diff2 = subtractFriend(m3, m1);
    diff2.Display();

    cout << "Multiplication (friend): m3 * 1.1 = ";
    Money mult2 = multiplyFriend(m3, 1.1);
    mult2.Display();

    cout << "Comparison (friend): m1 == m2 ? "
        << (compareFriend(m1, m2) ? "Yes" : "No") << endl;

    // Array of objects
    cout << "\nArray of Money objects:" << endl;
    Money arr[3];
    arr[0].Init(5, 25);
    arr[1].Init(7, 90);
    arr[2].Init(12, 10);

    for (int i = 0; i < 3; i++) {
        cout << "arr[" << i << "] = ";
        arr[i].Display();
    }

    return 0;
}
