#include <stdio.h>
void sort(char *s)
{
    char *p, *q, temp;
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
    char s[1000];
    char *p, *q;
    fgets(s, sizeof(s), stdin);
    p = s;
    q = s;
    while (*p != '\0')
    {
        if (*p != '!' &&
            *p != '\n' && *p != '\r')
        {
            *q = *p;
            q++;
        }
        p++;
    }
    *q = '\0';
    sort(s);
    printf("%s", s);
    return 0;
}