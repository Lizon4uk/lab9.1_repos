#include <cmath>
#include "sum.h"
#include "dod.h"
#include "var.h"

using namespace nsVar;
using namespace nsDod;

void nsSum::sum()
{
    n = 0;
    a = (x - 1) / x;   // перший доданок
    s = a;

    do {
        n++;
        dod();
        s += a;
    } while (fabs(a) > e);
}