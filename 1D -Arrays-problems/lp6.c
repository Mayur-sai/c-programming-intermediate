// take input of no of arrays and elements and key
// output display , highest ,lowest and above average and below average  , linear search , asecnding


#include <stdio.h>
#include <stdlib.h>

void read(int A[20], int num);
void display(int A[20], int num);
void a_n_b_average(int A[20], int num);
void h_l(int A[20], int num);
int LS(int A[20], int num, int key);
void bubblesort(int A[20], int num);
void ddisplay(int arra[15],int num);

int main()
{
    int A[20], num, key, count;
    printf("enter the number of house holds = ");
    scanf("%d", &num);

    read(A, num);

    printf("enter the water consumtion value to search = ");
    scanf("%d", &key);
    display(A, num);
    a_n_b_average(A, num);
    h_l(A, num);
    count = LS( A,num,key);
    if(count == 0 )
    {
        printf("\n%d is not found in data \n",key);

    }
    else
    {
        printf("\n%d is found in data \n",key);
    }
    bubblesort(A,num);
    display(A,num);

return 0;
}
void read(int a[20], int num)
{

    int i;
    for (i = 0; i < num; i++)
    {
        printf("enter the daily water consumption  = \n");
        scanf("%d", &a[i]);
    }
}
void display(int A[20], int num)
{
    printf("water comsumptionof households :");
    int i;
    for (i = 0; i < num; i++)
    {
        printf("%d ", A[i]);
    }
}
void a_n_b_average(int A[20], int num)
{
    int count_h = 0, count_l = 0;
    float average = 0;
    int i;
    for (i = 0; i < num; i++)
    {
        average = average + A[i];
    }
    average = average / num;
    printf("\naverage water consumption : %.2f", average);

    for (i = 0; i < num; i++)
    {
        if (A[i] > average)
        {
            count_h++;
        }
        else
            count_l++;
    }
    printf("\nthe number households above average = %d", count_h);
    printf("\nnumber of households below average = %d", count_l);
}
void h_l(int A[20], int num)
{
    float high= A[0] ;
    float low= A[0] ;
    int i ;
    for (i= 0 ;i <num ; i++)
    {
        if(A[i]>high)
        {
           high = A[i] ;
        }
        if (A[i] < low)
        {
            low = A[i] ;
        }



    }
    printf("\n%f is highest value ",high);
    printf("\n%f is the lowest ",low);
}
int LS(int A[20], int num, int key)
{
    int i ;
for (i= 0 ;i <num ; i++)
{
    if(A[i] == key)
    {
        return 1 ;
    }
}
return 0 ;
} 
void bubblesort(int a[20], int num)
{

    int i , j ,temp ;

    for (i = 0 ; i< num-1 ; i++)
    {

        for(j =0 ; j < num - i -1 ; j++)
        {
            if(a[j] > a[j+1])
            {
                temp = a[j];
                a[j] = a[j +1];
                a[j+1] = temp;
            }
        }
    }
}
void ddisplay(int arra[15],int num)
{
    printf("in ascending order : \n");
    int i ;
    for (i= 0 ;i <num ; i++)
    {
        printf("%d , ",arra[i]);
    }
}
