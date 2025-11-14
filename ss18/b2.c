#include <stdio.h>
#include <string.h>

#define MAX 200

void inputString(char str[]);
void convertToUpper(char str[]);
void convertToLower(char str[]);
int menu(){
	int choice;
	
	printf("\n====================== MENU ======================\n");
	printf("1. In ra chuoi voi toan bo ki tu duoc chuyen thanh chu hoa\n"); 
	printf("2. In ra chuoi voi toan bo ki tu duoc chuyen thanh chu thuong\n"); 
	printf("3. Thoat\n"); 
	printf("Moi ban chon chuong trinh: ");
	scanf("%d", &choice); 
	getchar(); 
	return choice;
} 

int main(){
	char myString[MAX];
	int choice; 
	
	inputString(myString);
	printf("\nChuoi ban dau: %s",myString);
	while(1){
		choice = menu();
		if(choice == 1){
			convertToUpper(myString);
			printf("\nChuoi viet hoa: %s",myString);
		} 
		else if(choice == 2){
			convertToLower(myString);
			printf("\nChuoi viet thuong: %s",myString); 	
		}
		else if(choice == 3){
			printf("\nCam on vi da den");
			return 0; 
		} 
		else{
			printf("\nLua chon khong hop le"); 
			}
	}
}

void inputString(char str[]){	
	printf("Nhap vao 1 chuoi bat ki: ");
	fgets(str, MAX, stdin);
	str[strcspn(str,"\n")] = '\0'; 
}
void convertToUpper(char str[]){
	int n = strlen(str);
	int i;
	 
	for(i = 0; i < n; i++){
		if(str[i] >= 97 && str[i] <= 122){
			str[i] = str[i] - 32; 
		} 
	} 
}

void convertToLower(char str[]){
	int n = strlen(str);
	int i; 
	for(i = 0; i < n; i++){
		if(str[i] >= 65 && str[i] <= 90){
			str[i] = str[i] + 32;
		}
	}
} 

