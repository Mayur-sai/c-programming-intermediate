//write a modular to read 3 arrays and 4th will be D[i] = 2a[i] + 3b[i]-c[i]
// assumption same size of n elements in each arrays

#include<stdio.h>
#include<stdlib.h>

void read(int X[10] , int num );
void add(int X[10] , int Y[10] , int  Z[10] , int D[10] , int num);
void print(int A[10] , int num );

int main()
{ int a[10] , b[10] , c[10] , d[10] ,num ;
    printf("enter number of elemnts = ");
    scanf("%d",&num);

    if(num <= 0)
    {printf("invalid");
    exit(0);
    }

    printf("enter A array elemnts \n ");
    read(a,num );
    printf("enter B array elemnts \n ");
    read(b,num );
    printf("enter C array elemnts \n ");
    read(c,num );

    add(a,b,c,d,num);
    print(d,num);
}

void read(int X[10] , int num )
{
int i ;
for(i = 0 ; i < num ; i++)
{
printf("enter element = ");
scanf("%d",&X[i]);
}
}

void print(int A[10] , int num )
{
    printf("d array = ");
int i ;
for(i = 0 ; i < num ; i++)
{
printf("%d  ",A[i]);

}
}

void add(int X[10] , int Y[10] , int  Z[10] , int D[10],int num)
{
    int i = 0 ;
for(i = 0 ; i < num ; i++)
{
D[i] = 2*(X[i]) + 3*(Y[i]) - Z[i] ;
}
}