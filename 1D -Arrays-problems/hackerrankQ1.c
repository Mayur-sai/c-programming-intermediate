#include <math.h>
#include<stdio.h>
#include <stdlib.h>

int summ(int n ,int  a[]);
void read(int n ,int  a[]);

int main() 
{
    int a[1001],n ,sum ;
    
    scanf("%d",&n);
    if(n < 1 || n > 1000 )
    {
        exit (0);
    }    
    read(n ,a);
    sum = summ(n ,a);
    printf("%d",sum);
    return 0;
}
void read(int n ,int  a[])
{
    int i ;
    for (i = 0 ; i < n ; i++)
    {
        scanf("%d",&a[i]);
        
    }
    
}
int summ(int n ,int  a[])
{
    
    int i ,sum=0;
    for (i = 0 ; i < n ; i++)
    {
        sum = sum + a[i];
    }
    
    return sum;
}