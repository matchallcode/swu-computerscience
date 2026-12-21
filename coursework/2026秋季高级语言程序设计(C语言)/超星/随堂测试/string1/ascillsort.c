#include <stdio.h>
void sort(char *s)
{
    char *p, *q;
    char temp;
    for (p = s; *p != '\0'; p++)
    {
        for (q = p + 1; *q != '\0'; q++)
        {
            if (*p > *q)
            {
                temp = *p;
                *p = *q;
                *q = temp;
            }
        }
    }
}
int main()
{
    char s[100005];
    char *p;
    if (fgets(s, sizeof(s), stdin) == NULL)
        return 0;
    for (p = s; *p != '\0'; p++)
    {
        if (*p == '\n' || *p == '\r')
        {
            *p = '\0';
            break;
        }

        if (*p == ' ')
            *p = '!';
    }
    sort(s);
    printf("%s", s);
    return 0;
}