#include <stdio.h>
#include <string.h>
void sort(char strs[][10], int N) {
    char temp[10];
    for (int i = 0; i < N - 1; i++) {
        for (int j = 0; j < N - 1 - i; j++) {
            if (strcmp(strs[j], strs[j + 1]) > 0) {
                strcpy(temp, strs[j]);
                strcpy(strs[j], strs[j + 1]);
                strcpy(strs[j + 1], temp);
            }
        }
    }
}
int main() {
    int N = 4;
    char strs[4][10] = {"ENGLAND", "JAPAN", "CHINA", "GERMANY"};
    printf("the array:\n");
    for (int i = 0; i < N; i++) {
        printf("%s\n", strs[i]);
    }
    sort(strs, N);
    printf("the sorted array:\n");
    for (int i = 0; i < N; i++) {
        printf("%s\n", strs[i]);
    }
    return 0;
}