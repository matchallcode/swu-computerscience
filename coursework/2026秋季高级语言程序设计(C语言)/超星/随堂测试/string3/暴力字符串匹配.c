#include <stdio.h>
#include <string.h>
int main() {
    char s[20], t[10];
    int i, j, pos = -1;
    fgets(s, 20, stdin);
    s[strcspn(s, "\n")] = '\0';
    scanf("%9s", t);
    int n = strlen(s);
    int m = strlen(t);
    for (i = 0; i <= n - m; i++) {
        for (j = 0; j < m; j++) {
            if (s[i + j] != t[j])
                break;
        }
        if (j == m) {
            pos = i;
            break;
        }
    }
    if (pos == -1)
        printf("the pattern string %s is not in the target string %s\n", t, s);
    else
        printf("the pattern string: %s is in the target string: %s, the location is: %d\n", t, s, pos);
    return 0;
}
