#include <stdio.h>

int main(){
    char str[200];
    char longest[200];
    int i = 0, len = 0, maxLen = 0;

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0') {
        if (str[i] != ' ' && str[i] != '\n'){
            len++;
        } else {
            if (len > maxLen) {
                maxLen = len;
                for (int k = 0; k < len; k++){
                    longest[k] = str[i - len + k];
                }
                longest[len] = '\0';
            }
            len = 0;
        }
        i++;
    }

    if (len > maxLen){
        maxLen = len;
        for (int k = 0; k < len; k++){
            longest[k] = str[i - len + k];
        }
        longest[len] = '\0';
    }

    printf("Tu dai nhat: %s\n", longest);
    printf("Do dai: %d\n", maxLen);

    return 0;
}
