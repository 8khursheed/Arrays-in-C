#include<stdio.h>
void calculate(int arr[], int *product, int *sum)
{
    *product = 1;
    *sum = 0;

    for(int i = 0; i < 10; i++){
        *product = *product * arr[i] ;

        if ( i % 2 == 0)
        {
            *sum = *sum + arr[i];
        }
    }
}
int main ()
{
    int arr[10];
    int product, sum;

    printf("Enter 10 array elements: \n");
    
    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &arr[i]);
    }

    calculate(arr, &product, &sum);

    printf("Product of all the values = %d\n", product);
    printf("Sum is = %d\n", sum);

    return 0;
}