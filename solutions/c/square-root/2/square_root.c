#include "square_root.h"

uint16_t square_root(int target)
{
  int x0 = 1;

  if (target < 2)
    return target;

  int p2 = -1;
  int p1 = x0;

  while (1)
  {
    int x1 = (p1 + target / p1) / 2;

    if (x1 == p1)
        return x1;

    if (x1 == p2 && x1 != p1)
      return p1 < x1 ? p1 : x1;

    p2 = p1;
    p1 = x1;
  }
}
