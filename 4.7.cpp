#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
	double xp, xk, x, dx, eps, a, R, S;
	int n;
	cout << "xp = "; cin >> xp;
	cout << "xk = "; cin >> xk;
	cout << "dx = "; cin >> dx;
	cout << "eps = "; cin >> eps;


 cout << fixed;
 cout << "---------------------------------------------------------" << endl;
 cout << "|" << setw(7) << "x" << "   |"
     << setw(13) << "atan(1/x)" << "   |"  // arcctg(x) = atan(1/x)
     << setw(12) << "S" << "   |"
     << setw(7) << "n" << "   |"
     << endl;
 cout << "---------------------------------------------------------" << endl;

 x = xp;
 while (x <= xk)
 {
     n = 0;
     a = x;
     S = 4.0 * atan(1.0) / 2.0 + a; // ihtl
     do {

     n++;
     R = -x * x * (2.0 * n - 1.0) / (2.0 * n + 1.0); 
     a *= R;  
     S += a;
 } while (abs(a) >= eps);
    cout << "|" << setw(7) << setprecision(2) << x << "   |"
         << setw(13) << setprecision(8) << atan(1.0 / x) << "   |"
         << setw(12) << setprecision(8) << S << "   |"
         << setw(7) << n << "   |"
         << endl;
   x += dx;
 }
    cout << "---------------------------------------------------------" << endl;

    return 0;
}