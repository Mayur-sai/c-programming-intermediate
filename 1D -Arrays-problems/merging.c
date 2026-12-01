//merging array

#include<stdio.h>
#include<stdlib.h>
void read(int X[10] , int num );
void print(int A[10] , int num );
void merge(int a[10] , int b[10] ,int c[20] ,int n1 ,int n2) ;

int main()
{
int a[10] , b[10] , c[20] , n1 , n2 , n3 ;

printf("enter no . of elements in A = ");
scanf("%d",&n1);
printf("enter no . of elements in B = ");
scanf("%d",&n2);
n3 = n1 +n2 ;


printf("enter A array elements\n") ;
read(a,n1);
printf("enter B array elements\n") ;
read(b,n2);
merge(a , b , c , n1 , n2) ;
print(c,n3);
}

void read(int X[10] , int num )
{
int i  ;
for(i = 0 ; i < num ; i++)
{
printf("enter element = ");
scanf("%d",&X[i]);
}
}

void merge (int a[10] , int b[10] ,int  c[20] , int n1 , int n2)
{
int n3 = n1 + n2 ;
int i = 0 ,j;
for(i = 0 ; i < n1 ; i++)
{
c[i] = a[i] ;

}
for(i = n1 , j=0 ; i < n3 , j < n2 ; i++ , j++)
{
c[i] = b[j] ;

}
}
void print(int A[10] , int num )
{

int i ;
for(i = 0 ; i < num ; i++)
{
printf("%d  ",A[i]);

}
}