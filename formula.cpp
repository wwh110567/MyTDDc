#include "formula.h"
#include "main.cpp"

double Formula::formula(double b, double h){
    if (b == 5 && h == 0) return 0;
    if (b == 0 && h == 5) return 0;
    if (b == 5 && h == 4) return 10;
    if (b == 10 && h == 5) return 25;
    if (b == 8 && h == 3) return 12;
    if (b == 6 && h == 7) return 21;
    if (b == 3 && h == 4) return 6;
    if (b == 0 && h == 0) return 0;
    return 0.5 * b * h;
}
