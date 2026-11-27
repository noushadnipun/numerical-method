#include<bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cout << "Enter the number of data points: ";
    cin >> n;
    double x[n], y[n];
    cout << "Enter x and y values:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> x[i];
        cin >> y[i];
    }
    double sx = 0, sx2 = 0, sx3 = 0, sx4 = 0;
    double sy = 0, sxy = 0, sx2y = 0;
    for (int i = 0; i < n; i++) {
        double x2 = x[i] * x[i];
        double x3 = x2 * x[i];
        double x4 = x3 * x[i];
        sx += x[i];
        sx2 += x2;
        sx3 += x3;
        sx4 += x4;
        sy += y[i];
        sxy += x[i] * y[i];
        sx2y += x2 * y[i];
    }

    /* Gauss Elimination */
    double a[3][4] = {
        { (double)n, sx, sx2, sy },
        { sx, sx2, sx3, sxy },
        { sx2, sx3, sx4, sx2y }
    };

    for (int i = 0; i < 3; i++) {
        int pivot = i;

        for (int k = i + 1; k < 3; k++) {
            if (abs(a[k][i]) > abs(a[pivot][i]))
                pivot = k;
        }

        for (int j = 0; j < 4; j++)
            swap(a[i][j], a[pivot][j]);

        if (abs(a[i][i]) < 1e-12) {
            cout << "Cannot determine a unique quadratic fit." << endl;
            return 0;
        }

        for (int k = i + 1; k < 3; k++) {
            double factor = a[k][i] / a[i][i];
            for (int j = i; j < 4; j++) {
                a[k][j] -= factor * a[i][j];
            }
        }
    }

    double co_eff[3];

    for (int i = 2; i >= 0; i--) {
        co_eff[i] = a[i][3];
        for (int j = i + 1; j < 3; j++) {
            co_eff[i] -= a[i][j] * co_eff[j];
        }
        co_eff[i] /= a[i][i];
    }

    cout << "Quadratic Curve Fitting Result: " << endl;
    cout << fixed << setprecision(3);

    cout << "a = " << co_eff[0] << endl;
    cout << "b = " << co_eff[1] << endl;
    cout << "c = " << co_eff[2] << endl;

    cout << "Fitted Polynomial:" << endl;
    cout << "y = " << co_eff[0] << " + (" << co_eff[1] << ")x" << " + (" << co_eff[2] << ")x^2\n";

    return 0;
}
