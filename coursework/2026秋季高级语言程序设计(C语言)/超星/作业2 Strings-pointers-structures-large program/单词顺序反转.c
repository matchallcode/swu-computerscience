#include <stdio.h>
#include <string.h>
int main()
{
    char str[1000];
    char *word[1000];
    char *p;
    char mark = '\0';
    int n = 0, len, i;
    fgets(str, sizeof(str), stdin);
    int pos = strcspn(str, "\r\n");
    str[pos] = '\0';
    len = strlen(str);
    if (len > 0 && (str[len - 1] == '?' ||
                    str[len - 1] == '!' ||
                    str[len - 1] == '.'))
    {
        mark = str[len - 1];
        str[len - 1] = '\0';
    }
    p = strtok(str, " ");
    while (p != NULL)
    {
        word[n++] = p;
        p = strtok(NULL, " ");
    }
    for (i = n - 1; i >= 0; i--)
    {
        printf("%s", word[i]);
        if (i != 0)
            printf(" ");
    }
    if (mark != '\0')
        printf("%c", mark);
    printf("\n");
    return 0;
}