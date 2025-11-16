#include<stdio.h>
#include<string.h>
#include<ctype.h>

int main(){
	
	char str1[100];
	char str2[100];
	int flag = 1;
	
	printf("Nhap chuoi ky tu thu nhat: ");
	fgets(str1, sizeof(str1), stdin);
	str1[strcspn(str1, "\n")] = '\0';
	int len1 = strlen(str1);
	printf("Nhap chuoi ky tu thu 2: ");
	fgets(str2, sizeof(str2), stdin);
	str2[strcspn(str2, "\n")] = '\0';
	int len2 = strlen(str2);
	int i ;
	if (len1 != len2){
		flag = 0;
	}else {
		for (i = 0 ; str1[i] != '\0'; i++ ){
			if (tolower(str1[i]) != tolower(str2[i])){
				flag = 0;
			}
			break;
		}
	}
	if (flag == 1){
		printf("Giong nhau");
		
	}else {
		printf("Khac nhau");
	}
	return 0;
}
