#include <iostream>
using namespace std;

int main()
{
    double a, b, c, x, F;
    cout << "Enter a: ";
    cin >> a;
    cout << "Enter b: ";
    cin >> b;
    cout << "Enter c: ";
    cin >> c;
    cout << "Enter x: ";
    cin >> x;

    // Method 1: separate if statements
    if (a < 0 && c != 0)
        F = a * x * x + b * x + c;

    if (a > 0 && c == 0 && x != b)
        F = -a / (x - b);

    if (!(a < 0 && c != 0) && !(a > 0 && c == 0))
        F = a * (x + c);

    if (a > 0 && c == 0 && x == b)
    {
        cout << "Function is undefined (division by zero)." << endl;
        return 0;
    }
    cout << "Method 1: F = " << F << endl;

    // Method 2: if-else
    if (a < 0 && c != 0)
        F = a * x * x + b * x + c;
    else if (a > 0 && c == 0)
        F = -a / (x - b);
    else
        F = a * (x + c);

    cout << "Method 2: F = " << F << endl;
    return 0;
}
