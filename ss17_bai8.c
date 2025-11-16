#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[200];
    int a = 0, b = 0, c = 0, d = 0;

    printf("Nhap mat khau: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0;

    int len = strlen(str);

    for (int i = 0; str[i]; i++) {
	
        if (isupper(str[i])){
			a = 1;

        }else if (islower(str[i])){
			b = 1;

        }else if (isdigit(str[i])){ 
			c = 1;
        }else {
			d = 1;
		}
    }

	    if (len >= 8 && a && b && c && d){
	
	        printf("Hop le");
	    }else{
	
	        printf("Khong hop le");
		}
    return 0;
}

