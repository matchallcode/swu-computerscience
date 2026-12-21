#include <stdio.h>
#include <string.h>
int main()
{
    char *name[] = {"Follow me", "BASIC", "Great Wall",
                    "FORTRAN", "Computer"};
    int i, j, max;
    char *temp;
    for (i = 4; i > 0; i--)
    {
        max = 0;
        for (j = 1; j <= i; j++)
        {
            if (strcmp(name[j], name[max]) > 0)
            {
                max = j;
            }
        }
        temp = name[i];
        name[i] = name[max];
        name[max] = temp;
    }
    for (i = 0; i < 5; i++)
    {
        printf("%s\n", name[i]);
    }
    return 0;
}