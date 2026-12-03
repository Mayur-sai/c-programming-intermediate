#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

void read(int A[30] , int num );
void yes_no(int A[30],int b[30],int N);



int main(){
    int N,ns , A[30] ,B[30] , np ;
    
    scanf("%d",&N);
    read(A,N);
    read(B,N);
    yes_no(A,B,N);
}
void read(int A[30] , int num )
{
int i ;
for(i=0 ; i< num ; i++)
{
    scanf("%d",&A[i]);
}
}    
 void yes_no(int A[30],int b[30],int N)
 {
    
  int i , count =0 ;
  for(i =0 ; i< N ; i++)
  {
    if(A[i] > b[i])
    {
       count++ ;
    }
  }  
    if(count == N)
    {
        printf("Yes");
    }
    else 
    printf("No");
 }  