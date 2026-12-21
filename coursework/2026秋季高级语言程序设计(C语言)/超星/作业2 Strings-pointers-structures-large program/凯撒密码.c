#include <stdio.h>
#include <string.h>
int main()
{
    char str[100];
    int n, i;
    fgets(str, sizeof(str), stdin);
    scanf("%d", &n);
    int pos;
    pos = strcspn(str, "\r\n");
    str[pos] = '\0';
    n = (n % 26 + 26) % 26;
    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] >= 'a' && str[i] <= 'z'){
            int index = str[i] - 'a';
            index = index + n;
            index = index % 26;
            str[i] = index + 'a';
}
        else if (str[i] >= 'A' && str[i] <= 'Z')
        {
            str[i] = (str[i] - 'A' + n) % 26 + 'A';
        }
    }
    printf("%s\n", str);
    return 0;
}