#include<stdio.h>
#include<string.h> 

int total(int n ){
	if( n >= 'A' && n <= 'Z'){
	
	return n + 32 ;
	}
	return n ;	

}


int main(){
	
	char str[100];

	printf("Nhap vao mot chuoi: ");
	fgets(str,sizeof(str),stdin);

	str[strcspn(str, "\n")] = '\0';

	for(int i = 0 ; str[i] ; i++){
		str[i] = total(str[i]);	

}

	int left = 0;
    int right = strlen(str) - 1;
    int flag = 0;

    while (left < right) {
        if (str[left] != str[right]) {
            flag = 1;
            break;
        }
        left++;
        right--;
    }

	if (flag == 0)
        printf("La palindrome");
    else
        printf("Khong phai palindrome");


	return 0;
}

