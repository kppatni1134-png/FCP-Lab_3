#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], temp[100];
    int choice;

    printf("Enter first string: ");
    scanf(" %[^\n]", str1);

    printf("Enter second string: ");
    scanf(" %[^\n]", str2);

    printf("\n1. Length");
    printf("\n2. Copy");
    printf("\n3. Concatenate");
    printf("\n4. Compare");
    printf("\n5. Reverse");

    printf("\nEnter choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("Length = %d", (int)strlen(str1));
            break;

        case 2:
            strcpy(temp, str1);
            printf("Copied string = %s", temp);
            break;

        case 3:
            strcat(str1, str2);
            printf("Concatenated string = %s", str1);
            break;

        case 4:
            if(strcmp(str1, str2) == 0)
                printf("Strings are equal");
            else
                printf("Strings are not equal");
            break;

        case 5:
            strrev(str1);
            printf("Reverse = %s", str1);
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}
