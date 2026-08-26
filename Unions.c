#include<stdio.h>
 union Student
 {
    char name[20];
    int roll;
    float marks;
};
int main()
{
    union Student s1;
    
    printf("       Student Details       \n\n");
    
    printf("\nEnter name: ");
    scanf("%s",s1.name);
    printf("Name = %s\n",s1.name);
    
    printf("\nEnter roll: ");
    scanf("%d",&s1.roll);
    printf("Roll Number = %d\n",s1.roll);
    
    printf("\nEnter marks: ");
    scanf("%f",&s1.marks);
    printf("Marks = %.2f\n",s1.marks);
    

    return 0;

}