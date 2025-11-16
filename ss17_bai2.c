#include<stdio.h>
#include<string.h>
#include<ctype.h>

int main(){
	
	char str[100];
	int choice ;
	int index = 0 ;
	int index_2 = 0 ;

	do{
		printf("===========MENU==============\n");
		printf(" In ra chuoi voi toan bo ky tu duoc chuyen thanh chu hoa \n");
		printf(" In ra chuoi voi toan bo ky tu duoc chuyen thanh chu thuong \n");
		printf(" Vui long chon mot lua chon (1 hoac 2): ");
		scanf("%d",&choice);
		getchar();

		switch(choice){
			case 1:
				printf("Nhap mot chuoi: ");
				fgets(str,sizeof(str),stdin);

				str[strcspn(str, "\n")] = '\0';

				for(index = 0 ; str[index] ; index++){
					str[index] = toupper(str[index]);
				}

				printf("Chuoi ky tu sau khi in hoa toan bo la: %s\n", str);
				break;

			case 2: 
				printf("Nhap mot chuoi: ");
				fgets(str,sizeof(str),stdin);

				str[strcspn(str, "\n")] = '\0';

				for(index_2 = 0 ; str[index_2] ; index_2++){
					str[index_2] = tolower(str[index_2]);
				}

				printf("Chuoi sau khi chuyen thanh chu thuong: %s\n", str);
				break;

			default : 	
				printf("Lua chon khong hop le!\n");	
		}

	}while(choice != 0);

	return 0;
}

