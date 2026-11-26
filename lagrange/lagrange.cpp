#include<bits/stdc++.h>
using namespace std;
int main(){
   int n;
   cout << "Enter the number of data points: ";
   cin >> n;

   double xp[n], yp[n], term, result = 0;

   cout << "Enter the values of x and y: " << endl;
   for(int i=0;i<n;i++)
   {
       cin >> xp[i] >> yp[i];
   }

   double x;
   cout << "Enter the value of x for interpolation: ";
   cin >> x;

   for(int i=0;i<n;i++)
   {
       term = 1;
       for(int j=0;j<n;j++)
       {
           if(i!=j)
           {
              term *= (x-xp[j])/(xp[i]-xp[j]);
           }
       }
       result += (term * yp[i]);
   }
   cout << "Final Result: " << result << endl;
   return 0;
}
