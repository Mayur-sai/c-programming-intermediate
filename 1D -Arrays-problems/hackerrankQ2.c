#include <stdio.h>
#include <stdlib.h>


int main()
{
    int num, arr[1001], i;
    scanf("%d", &num);
    if(num < 1 || num > 1000 )
    {
        exit (0);
    } 
    
    for(i = 0; i < num; i++)
     {
        scanf("%d",&arr[i]);
        if(num < 1 || num > 1000 )
    {
        exit (0);
    } 
     }
     


    /* Write the logic to reverse the array. */

    for(i = num; i > 0; i--)
        printf("%d ",arr[i-1]);
    return 0;
}