#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double a, b, c, discriminant, d;

    cout << "Enter a: ";
    cin >> a;

    cout << "Enter b: ";
    cin >> b;

    cout << "Enter c: ";
    cin >> c;

    discriminant = b * b - 4 * a * c;

    if (a == 0 || discriminant < 0) {
        cout << "Cannot calculate a real value of d." << endl;
    } else {
        d = (-b + sqrt(discriminant)) / (2 * a);

        cout << fixed << setprecision(1);
        cout << "The value of d is " << d << endl;
    }

    return 0;
}
