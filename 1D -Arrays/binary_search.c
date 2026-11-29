#include <stdio.h>
#include <stdlib.h>

void read(int a[20] , int num );
int BS(int a[20] , int num , int key); 

int main() 
{
    int key ,num, a[20] , position ; 
    printf("enter number of arrys = \n");
    scanf("%d",&num);
    
    read(a,num);

    printf("enter key = ");
    scanf("%d",&key);
    position = (a,num ,key);

    if(position > 0 )
    {
        printf("\nkey exists in the arrye the the position  = %d",position);
    }
    else
    {
        printf("key does not exists in the arrye");
    }


    return 0;
}
void read(int a[20] , int num )
{
    printf("this BS so enter in acending order ");
    int i ;
    for(i = 0 ; i < num ; i++)
    {
        printf("enter the element in the array = \n");
        scanf("%d",&a[i]);
    }

}
int BS(int a[20] , int num , int key)
{
    int high , low = 0 , mid ;
    high = num - 1 ; 
    while(low <= high )
    {
        mid = (low + high )/ 2 ;
        if(a[mid] == key)
        {
            return mid ;
        }
        else if(a[mid] < key )
        {
            low = mid +1 ;
        }
        else 
        high = mid -1 ;
    }
    return -1 ;

}