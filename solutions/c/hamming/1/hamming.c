#include "hamming.h"
#include <string.h>

int compute(const char *lhs, const char *rhs)
{
    int distance = 0;

    int lhs_length = strlen(lhs);
    int rhs_length = strlen(rhs);

    if (rhs_length != lhs_length)
        return ERROR;

    for (int i = 0; i < lhs_length; i++)
    {
        if (lhs[i] != rhs[i])
            distance++;
    }

    return distance;
}