#include <stdio.h>
#include <string.h>

int main() {
    char str[200];
    char strlong[200] = "";
    int maxLen = 0;

    printf("Nhap chuoi bat ky: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';
    int len = strlen(str);

    char word[200];
    int wordIndex = 0;  

    for (int i = 0; i <= len; i++) {
        if (str[i] != ' ' && str[i] != '\0') {
            word[wordIndex++] = str[i];
        } else {
            if (wordIndex > 0) {
                word[wordIndex] = '\0';  

                if ((int)strlen(word) > maxLen) {
                    maxLen = strlen(word);
                    strcpy(strlong, word);
                }

                wordIndex = 0;  
            }
        }
    }

    printf("tu dai nhat la: %s\n", strlong);
    printf("Do dai la: %d\n", maxLen);

    return 0;
}

