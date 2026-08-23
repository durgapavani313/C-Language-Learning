#include<stdio.h>
int main()
{
    printf("       Loops       \n\n");

    int i;
    printf("FOR LOOP\n");
    for(i = 1;i <= 5;i++)
    {
        printf("%d\n",i);
    }

    printf("\n");

    printf("WHILE LOOP\n");
    i  = 1;
    while(i <= 5)
    {
        printf("%d\n",i);
        i++;
    }

    printf("\n");

    printf("DO-WHILE LOOP\n");
    i = 1;
    do
    {
        printf("%d\n",i);
        i++;
    } 
    while(i <= 5);
    return 0;
}