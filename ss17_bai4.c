#include<stdio.h>
#include<string.h>


int main(){
		
	char str[100];
	char n ; 
	int index = 0;
	
	    printf("Nhap vao mot chuoi: ");
	    fgets(str, sizeof(str), stdin);
	
	    str[strcspn(str, "\n")] = '\0';

		printf("Nhap ki tu can xoa: ");
		scanf("%c",&n);
		getchar();

	for (int i = 0; str[i]; i++) {
        if (str[i] != n) {
            str[index] = str[i];
            index++;
        }
    }
    str[index] = '\0';

    printf("Chuoi sau khi xoa: %s", str);
		

	return 0;
}

