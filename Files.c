#include<stdio.h>

int main()
{
    FILE *fp;

    char userName[20];
    int userRoll;
    float userMarks;

    char filerName[20];
    int fileRoll;
    float filerMarks;

    //Get values from user

    printf("Enter name: ");
    scanf("%s", userName);

    printf("Enter roll: ");
    scanf("%d", &userRoll);

    printf("Enter marks: ");
    scanf("%f", &userMarks);

    // Opening file with Write Mode
    fp=fopen("student.txt", "w");

    if(fp == NULL)
    {
        printf("File could not be opened");
        return 1;
    }

    fprintf(fp, "%s\n%d\n%.2f\n", userName, userRoll, userMarks);
    fclose(fp);

    // Opening file with Read Mode
    fp=fopen("student.txt", "r");

    if(fp == NULL)
    {
        printf("File could not be opened");
        return 1;
    }

    fscanf(fp, "%s %d %f", filerName, &fileRoll, &filerMarks);
    fclose(fp);

    printf("\nStudent Details:\n");
    printf("\nName = %s", filerName);
    printf("\nRoll = %d", fileRoll);
    printf("\nMarks = %.2f", filerMarks);

    return 0;
    
}