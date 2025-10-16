
#include <iostream>
#include <cmath>
#include <iomanip>
#include "j.h"


using namespace std;

double j(const double x);

int main()
{
    double kp, kk, f;
    int n;

    cout << "kp = "; cin >> kp;
    cout << "kk = "; cin >> kk;
    cout << "n = "; cin >> n;

    cout << fixed;
    cout << "-----------------------------------" << endl;
    cout << "|" << setw(10) << "k" << " |"
        << setw(20) << "f(k)" << " |" << endl;
    cout << "-----------------------------------" << endl;

    double dk = (kk - kp) / n;
    double k = kp;

    while (k <= kk)
    {
        f = j(1 + k + j(k)) + pow(j(1 + k * k), 2);
        cout << "|" << setw(10) << setprecision(4) << k << " |"
            << setw(20) << setprecision(6) << f << " |" << endl;
        k += dk;
    }

    cout << "-----------------------------------" << endl;

    return 0;
}

double j(const double x)
{
    if (fabs(x) >= 1)
    {
        return cos(x) + exp(-fabs(x));
    }
    else
    {
        double S = 0;
        int i = 0;
        double a = x;
        S = a;

        do
        {
            i++;
            double R = (x * x) / ((2.0 * i) * (2.0 * i + 1.0));
            a *= R;
            S += a;
        } while (i < 5);

        return S;
    }
}
