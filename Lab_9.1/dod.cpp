#include "dod.h"
#include "var.h"

using namespace nsVar;

void nsDod::dod()
{
    double R = ((x - 1) / x) * (double)n / (n + 1);  // рекурентний коефіцієнт
    a *= R;                                          // обчислюємо наступний доданок
}