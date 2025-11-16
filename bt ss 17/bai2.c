#include<stdio.h>
#include<string.h>
#include<ctype.h>

int main (){
	char str[100];
	int choice;
	printf ("Moi ban nhap chuoi: ");
	fgets(str,sizeof(str),stdin);
	str[strcspn(str ,"\n")] = '\0';
	int len = strlen(str);

	do{
		printf("\n-----------------Menu-----------------\n");
		printf("1. Chuyen chuoi thanh CHU HOA\n");
    	printf("2. Chuyen chuoi thanh chu thuong\n");
    	printf("Moi ban nhap lua chon: ");
    	scanf("%d", &choice);
    	
    	switch(choice){
    		 case 1: 
                for (int i = 0; i < len; i++) {
                    str[i] = toupper(str[i]);
                }
                printf("Chuoi sau khi chuyen thanh CHU HOA: %s\n", str);
                break;

            case 2: 
                for (int i = 0; i < len; i++) {
                    str[i] = tolower(str[i]);
                }
                printf("Chuoi sau khi chuyen thanh chu thuong: %s\n", str);
                break;

            case 0: 
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le. Vui long chon lai.\n");
        }
    } while (choice != 0);

    return 0;
}	

