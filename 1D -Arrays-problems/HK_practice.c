#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

void read(int A[20] , int num);
int maximum(int x );
void update(int A[20] , int num) ;
int main(){
    
    int A[20],N ;
    scanf("%d",&N) ;
    
    if(N < 1 || N > 105)
    {
        printf("Invalid size") ;
        exit(0);
    }
    
    read(A,N) ;
    update(A,N) ;
    
}
void read(int A[20] , int num)
{
    int i ; 
    for(i = 0 ; i< num ; i++)
    {
        
        scanf("%d",&A[i]);
       
    }
}
void update(int A[20] , int num)
{
    int  i = 0  , max = 0 , temp =0; 
    for(i = 0 ; i < num ; i++)
    {
        
         if(A[i] > 0 && A[i] < 1000000000)
        {
        max = maximum(A[i]);
        printf("%d " ,max ) ;
        }
        
        
    }
    
}
int maximum(int x )
{
    int i , temp = 0 ,max =0 ;
    while(x > 0)
    {
        temp = x%10 ;
        if(temp > max)
        max = temp ;
        x = x/10 ;
    }
    
    return max ;
}
