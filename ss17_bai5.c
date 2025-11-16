#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[200], str_2[200];
    int i;

    printf("Nhap chuoi thu nhat: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0;

    printf("Nhap chuoi thu hai: ");
    fgets(str_2, sizeof(str_2), stdin);
    str_2[strcspn(str_2, "\n")] = 0;

    for (i = 0; str[i] || str_2[i]; i++) {
        if (tolower(str[i]) != tolower(str_2[i])) {
            printf("Khac nhau");
            return 0;
        }
    }

    printf("Giong nhau");

    return 0;
}

