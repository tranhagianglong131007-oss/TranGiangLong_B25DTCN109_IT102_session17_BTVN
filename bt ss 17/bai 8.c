#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char password[100];
    int Upper = 0, Lower = 0, Digit = 0, Special = 0;

    printf("Nhap mat khau: ");
    fgets(password, sizeof(password), stdin);
    password[strcspn(password, "\n")] = '\0';  

    int len = strlen(password);

    if (len < 8) {
        printf("Mat khau khong hop le\n");
        return 0;
    }

    for (int i = 0; i < len; i++) {
        if (isupper(password[i])) {
            Upper = 1;
        } else if (islower(password[i])) {
            Lower = 1;
        } else if (isdigit(password[i])) {
            Digit = 1;
        } else {
            Special = 1;
        }
    }
    
    if (Upper && Lower && Digit && Special) {
        printf("Mat khau hop le\n");
    } else {
        printf("Mat khau khong hop le\n");
    }

    return 0;
}

