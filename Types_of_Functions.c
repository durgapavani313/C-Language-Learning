#include<stdio.h>

//1.No arguments + No return value       
void function1() {

    int a = 10, b = 20;
    printf("1.No arguments + No return value\n");
    printf("sum = %d\n\n",a + b);
}

//2.Arguments + No return value 
void function2(int a,int b) {

    printf("2.Arguments + No return value\n");
    printf("sum = %d\n\n",a + b);
}

//3.No arguments + Return value
int function3() {

    int a = 10, b = 20;
    return a + b;
}

//4.Arguments + Return value 
int function4(int a,int b) {

    return a + b;
}

int main() {

    printf("       Types of Functions       \n\n");

    //Calling Function 1
    function1();

    //Calling Function 2
    function2(30,40);

    //Calling Function 3
    int result_f3 = function3();
    printf("3.No arguments + Return value\n");
    printf("sum = %d\n\n",result_f3);
    
    //Calling Function 4
    int result_f4 = function4(10,30);
    printf("3.Arguments + Return value\n");
    printf("sum = %d\n\n",result_f4);  
}