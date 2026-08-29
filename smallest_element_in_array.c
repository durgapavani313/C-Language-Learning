#include<stdio.h>

int main()
{
    int a[5];
    int smallest;
    printf("Enter 5 elements:\n");
    for(int i = 0; i < 5; i++)
    {
        scanf("%d",&a[i]);
    }
    smallest = a[0];
    for(int i = 0; i < 5; i++)
    {
        if(a[i] < smallest)
            smallest =a[i];
    }
    printf("Smallest = %d",smallest);
    return 0;
}