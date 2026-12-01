#include<stdio.h>
int isprime(int x,int KnownPrime[],int numberofKnownPrmes)
{
    int ret =1;
    int i;
    for ( i = 0; i < numberofKnownPrmes; i++)
    {
        if (x%KnownPrime[i]==0)
        {
            ret =0;
            break;
        }
        
    }
    
    return ret;
}
int main(void)
{
    const int number =100;
    int prime[100]={2};
    int count=1;
    int i=3;

    while (count<number)
    {
        if (isprime(i,prime,count))
        {
            prime[count++]=i;
        }
        i++;
    }
    
    for ( i = 0; i < number; i++)
    {
        printf("%d\t", prime[i]);
        if ( (i+1)%10 == 0)
        {
            printf("\n");
        }
    }
    
    return 0;
}