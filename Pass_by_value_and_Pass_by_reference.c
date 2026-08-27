#include<stdio.h>

void PassByValue(int);
void PassByReference(int *);


int main()
{
    int a = 10;

    PassByValue(a);
    printf("After Pass by Value:%d\n",a);

    PassByReference(&a);
    printf("After Pass by Reference:%d\n",a);

    return 0;
}


void PassByValue(int x)
{
    x = 20;
}
void PassByReference(int *x)
{
    *x = 30;
}
