#include <stdio.h>
#include <string.h>

int main() {
    char str[200];
    char str_2[200] = "";
    int maxLen = 0;

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    char arr[200];
    int i = 0 , a = 0;

    while (1) {
        if (str[i] != ' ' && str[i] != '\0') {
            arr[a++] = str[i];
        } else {
            arr[a] = '\0';
            if (a > 0 && a > maxLen) {
                maxLen = a;
                strcpy(str_2, arr);
            }
            a = 0;
        }
        if (str[i] == '\0') 
		break;
        i++;
    }

    printf("Tu dai nhat: %s\n", str_2);

	int length = (int)strlen(str_2);
	printf("Do dai chuoi la: %d\n", length);

    return 0;
}

