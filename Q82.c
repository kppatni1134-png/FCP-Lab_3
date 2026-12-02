#include <stdio.h>
#include <ctype.h>

int main()
{
    char str[200];
    int i = 0, characters = 0, words = 0;
    int inword = 0;

    printf("Enter a line: ");
    scanf(" %[^\n]", str);

    while(str[i] != '\0')
    {
        characters++;

        if(!isspace((unsigned char)str[i]))
        {
            if(inword == 0)
            {
                words++;
                inword = 1;
            }
        }
        else
        {
            inword = 0;
        }

        i++;
    }

    printf("Total characters = %d\n", characters);
    printf("Total words = %d", words);

    return 0;
}
