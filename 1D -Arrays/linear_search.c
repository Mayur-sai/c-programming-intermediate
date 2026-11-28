#include <stdio.h>
#include <stdlib.h> 

void  read(int A[20],int num);
int  LS(int A[20] , int num , int key);

int main() 
{
    int A[10] , key , num ,count;
    printf("enter a number of elements in a array = ");
    scanf("%d",&num);

    if (num <= 0 )
    {
        printf("invalid");
        exit (0);
    }
    read(A , num) ;
    printf("enter the key = ") ;
    scanf("%d",&key);

    count = LS(A , num , key);


    return 0;
}

void  read(int A[20],int num)
{
    int i ;
    for (i = 0 ; i < num ; i++)
    {
        printf("enter element = ");
        scanf("%d",&A[i]);

    }
}
int  LS(int A[20] , int num , int key)
{

    int i  , c ;
    for (i = 0 ; i < num ; i++)
    {
        if(key == A[i])
        {
            c++;
            printf("the elemnt is at the position at = %d \n",i+1);
        }

    }
    return c ;
}