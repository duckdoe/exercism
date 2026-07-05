#include "square_root.h"

uint16_t square_root(int target)
{

  int l = 0;

  while ((l +1) * (l +1) <= target)
  {
    l++;
  }

  return l;
}
