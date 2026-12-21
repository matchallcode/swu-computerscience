#include <stdio.h>
int main()
{
    char a[1000], b[1000];
    int count[26] = {0};
    int i;
    scanf("%999s", a);
    scanf("%999s", b);
    for (i = 0; a[i] != '\0'; i++)
    {
        count[a[i] - 'a']++;
    }
    for (i = 0; b[i] != '\0'; i++)
    {
        count[b[i] - 'a']--;
    }
    for (i = 0; i < 26; i++)
    {
        if (count[i] != 0)
        {
            printf("The words are not anagrams.\n");
            return 0;
        }
    }
    printf("The words are anagrams.\n");
    return 0;
}