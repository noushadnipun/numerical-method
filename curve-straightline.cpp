#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    double x[100], y[100];
    double sum_x = 0, sum_y = 0, sum_xy=0, square_x=0;
    cout << "Enter the number of data points: ";
    cin >> n;
    for(int i=0; i<n; i++)
    {
        cin >> x[i] >> y[i];
        sum_x += x[i];
        sum_y += y[i];
        sum_xy += (x[i] * y[i]);
        square_x += (x[i] * x[i]);
    }
    double A=n, B=sum_x, C=sum_y;
    double D = sum_x, E = square_x, F = sum_xy;
    double denom = (A*E)-(B*D);
    double a0 = ((C*E)-(B*F))/denom;
    double a1 = ((A*F)-(C*D))/denom;
    cout << "A0 = " << setprecision(8) << a0 << endl;
    cout << "A1 = " << setprecision(8) << a1 << endl;
    cout << "Straight line: y = " << a0 << " + " << a1 << "x" << endl;
    return 0;
}
