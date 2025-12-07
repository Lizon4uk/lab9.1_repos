#include <iostream>
#include <iomanip>
#include <cmath>

#include "var.h"
#include "dod.h"
#include "sum.h"

using namespace std;
using namespace nsVar;
using namespace nsSum;

int main()
{
    cout << "x_p = "; cin >> x_p;
    cout << "x_k = "; cin >> x_k;
    cout << "dx  = "; cin >> dx;
    cout << "eps = "; cin >> e;

    cout << "------------------------------------------" << endl;

    cout << "|" << setw(7) << "   x   "
        << "|" << setw(11) << "   log(x)   "
        << "|" << setw(11) << "     S     "
        << "|" << setw(7) << "   n   "
        << "|" << endl;
    cout << "------------------------------------------" << endl;

    for (x = x_p; x <= x_k + 1e-12; x += dx)
    {
        sum();

        cout << "|" << setw(7) << setprecision(2) << x
             << "|" << setw(12) << setprecision(5) << log(x)
             << "|" << setw(11) << setprecision(5) << s
             << "|" << setw(7) << n
             << "|" << endl;
        cout << "------------------------------------------" << endl;
    }

    return 0;
}