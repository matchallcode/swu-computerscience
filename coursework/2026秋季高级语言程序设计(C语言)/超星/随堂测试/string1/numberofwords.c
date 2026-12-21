#include <stdio.h>
int main() {
    char str[100005]; 
    if (fgets(str, sizeof(str), stdin) != NULL) {
        int count = 0;   
        int in_word = 0;  
        for (int i = 0; str[i] != '\0'; i++) {
            if (str[i] != ' ' && str[i] != '\n' && str[i] != '\r' && str[i] != '\t') {
                if (in_word == 0) {
                    count++;
                    in_word = 1; 
                }
            } else {
                in_word = 0;
            }
        }
        printf("%d\n", count);
    }
    return 0;
}