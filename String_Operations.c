#include<stdio.h>
#include<string.h>

int main()
{
    char str1 [100], str2[100];
    char copy[100];
    char reverse [100];
    int length, i;

    printf("       String Operations       \n\n");

    //1. Read first string
    printf("Enter first string: ");
    scanf("%s",str1);

     //2. Read second string
     printf("Enter second string: ");
     scanf("%s",str2);

     //3. Print strings
     printf("\nFirst String = %s\n", str1);
     printf("Second String = %s\n", str2);

     //4. Find string length
     length = strlen(str1);
     printf("\nLength of first string = %d\n", length);

     //5. Copy string
     strcpy(copy, str1);
     printf("Copied String = %S\n", copy);

     //6. Compare strings
     if (strcmp(str1,str2)==0)
     {
     printf("Both strings are equal\n");
     }
     else
     {
     printf("Both strings are not equal\n");   
     }

     //7. Concatenate strings
     strcat(str1, str2);
     printf("After concatenation = %s\n", str1);

     //8. Reverse the first string
     length = strlen(copy);
     for(i = 0; i < length; i++)
     {
        reverse[i] = copy[length - 1 - i];
     }
     reverse[length] = '\0';
     printf("Reverse of first string =%s\n",reverse);

     return 0;
}