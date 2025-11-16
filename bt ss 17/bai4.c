#include<stdio.h>
#include<string.h>

int main (){
	char str[100];
	char n;
	printf("Moi ban nhap chuoi ky tu: ");
	fgets(str,sizeof(str),stdin);
	str[strcspn(str , "\n")]= '\0';
	int len = strlen(str);
	printf("Nhap ki tu muon xoa : ");
	scanf("%c",&n);
	
	int i, j =0;
	char result[100];
	for (i = 0; i < len; i++){
		if(str[i] != n ){
			result[j++]= str[i];
			
		}
	}
	result[j] = '\0';
	printf("Chuoi sau khi xoa la: : %s ",result);
	return 0;
	
}

