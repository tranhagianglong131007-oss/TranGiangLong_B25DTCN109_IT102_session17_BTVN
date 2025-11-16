#include<stdio.h>
#include<string.h>

int main (){
	char str[100];
	char str02[100];
	
	printf("Moi ban nhap chuoi thu nhat: ");
	fgets(str, sizeof(str),stdin);
	str[strcspn(str ,"\n")] = '\0';
	
	printf("Moi ban nhap chuoi thu 2: ");
	fgets(str02, sizeof(str02),stdin);
	str02[strcspn(str02 ,"\n")] = '\0';
	
	char *connet = strcat(str , str02);
	printf ("chuoi sau khi noi la: %s  ",connet);
	
	return 0;
}

