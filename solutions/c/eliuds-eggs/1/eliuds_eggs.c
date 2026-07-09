#include "eliuds_eggs.h"

unsigned int egg_count(int n)
{
    int tn = n; // tracked number
    int remainder = tn % 2;
    int total = 0;

    if (remainder)
        total++;

    while (tn > 0)
    {
        tn /= 2;
        remainder = tn % 2;

        if (remainder)
            total++;
    }

    return total;
}
