#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double X_poch, X_kinec, dX, x, y;

    cout << "pochatkove X: ";
    cin >> X_poch;
    cout << "kinceve X: ";
    cin >> X_kinec;
    cout << "dX: ";
    cin >> dX;

    cout << fixed << setprecision(5);
    cout << "\n---------------------------------\n";
    cout << "|     x     |        y          |\n";
    cout << "---------------------------------\n";

    if ((X_poch > X_kinec && dX > 0) || (X_poch < X_kinec && dX < 0)) {
        dX = -dX;
    }

    x = X_poch;
    if (dX > 0) {
        while (x <= X_kinec + 1e-9) {
            if (x <= 0)
                y = 1 + 9 * x + log(fabs(sin(x))) + pow(x, 7);
            else if (x > 0 && x <= 3)
                y = 1 + 9 * x + 1 / tan(fabs(x + 1) / 2);
            else
                y = 1 + 9 * x + (3 * x - pow(x, 5));

            cout << "| " << setw(8) << x << "  | " << setw(16) << y << "  |\n";
            x += dX;
        }
    }
    else {
        while (x >= X_kinec - 1e-9) {
            if (x <= 0)
                y = 1 + 9 * x + log(fabs(sin(x))) + pow(x, 7);
            else if (x > 0 && x <= 3)
                y = 1 + 9 * x + 1 / tan(fabs(x + 1) / 2);
            else
                y = 1 + 9 * x + (3 * x - pow(x, 5));

            cout << "| " << setw(8) << x << "  | " << setw(16) << y << "  |\n";
            x += dX;
        }
    }

    cout << "---------------------------------\n";
    return 0;
}
