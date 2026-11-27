#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;

    cout << "Enter number of variables: ";
    cin >> n;

    double a[n][n+1];
    cout << "Enter the augmented matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j <= n; j++) {
            cin >> a[i][j];
        }
    }

    for (int i = 0; i < n; i++) {
        int pivot = i;

        for (int k = i + 1; k < n; k++) {
            if (abs(a[k][i]) > abs(a[pivot][i]))
                pivot = k;
        }

        for (int j = 0; j < n+1; j++)
            swap(a[i][j], a[pivot][j]);

        if (abs(a[i][i]) < 1e-12) {
            cout << "Cannot determine a unique quadratic fit." << endl;
            return 0;
        }

        for (int k = i + 1; k < n; k++) {
            double factor = a[k][i] / a[i][i];
            for (int j = i; j < n+1; j++) {
                a[k][j] -= factor * a[i][j];
            }
        }
    }

    double co_eff[n];

    for (int i = n-1; i >= 0; i--) {
        co_eff[i] = a[i][n];
        for (int j = i + 1; j < n; j++) {
            co_eff[i] -= a[i][j] * co_eff[j];
        }
        co_eff[i] /= a[i][i];
    }

    cout << "\nSolution:\n";
    for (int i = 0; i < n; i++) {
        cout << "x" << i + 1 << " = " << fixed << setprecision(4) << co_eff[i] << endl;
    }

    return 0;
}
