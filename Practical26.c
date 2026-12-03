#include <stdio.h>
void table( int n, int m){
  for (int i = 1; i<=m ; i++){
      int table = n * i ;
      printf("%d\n", table);
  }
}
int main()
{
    int n, m;
    scanf ("%d", &n);
    scanf ("%d", &m);
    table(n, m);
    return 0;
}
