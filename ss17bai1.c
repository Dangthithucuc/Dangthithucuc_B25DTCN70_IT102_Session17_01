#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[100], cleanStr[100];
    int i, j = 0;

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);

    
    str[strcspn(str, "\n")] = '\0';

    
    
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] != ' ') {
            cleanStr[j++] = tolower(str[i]);
        }
    }
    cleanStr[j] = '\0';

    
    int left = 0;
    int right = j - 1;
    int isPalindrome = 1;

    while (left < right) {
        if (cleanStr[left] != cleanStr[right]) {
            isPalindrome = 0;
            break;
        }
        left++;
        right--;
    }

    if (isPalindrome)
        printf("La palindrome\n");
    else
        printf("Khong phai palindrome\n");

    return 0;
}

