#include <stdio.h>
int main()
{
   int n,i;
   double b=1.0;
   double sum=0;
   scanf("%d",&n);
   for ( i=1; i <=n; i++)
   {
      sum+=b/i;
      b=-b;
   }
   printf("f(%d)=%f",n,sum);
   return 0;
   
}