#include <stdio.h>
float getDiameter(float n)
{
    return 2 * n;
}
float getArea(float n)
{
    return 3.1416 * n * n ;
}int main()
{
  float num;
  scanf ("%f", &num);
  printf("%.2f\n%.2f",getDiameter(num),getArea(num));
  return 0;
}
