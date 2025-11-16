#include<stdio.h>
#include<string.h>


int main (){
	char str[200];
	printf ("Moi ban nhap chuoi: ");
	fgets(str,sizeof(str),stdin);
	str[strcspn(str ,"\n")] = '\0';
	int flag = 1;
	int len = strlen(str);
	for (int i = 0; i < len /2 ; i++){
		if (str[i] !=str[len - i -1]){
			flag = 0;
			break;
		}
	}
	if (flag == 1 ){
		printf("Day la Palindrome \n");
	}else 
		printf("Day khong phai la Palindrome \n")	;
	return 0;
}

