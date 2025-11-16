#include <stdio.h>
#include <string.h>

int main() {
    char str1[200], str2[200];
    int i, j;

    printf("Nhap chuoi thu nhat: ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = 0;

    printf("Nhap chuoi thu hai: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = 0;

    
    int len1 = strlen(str1);

    
    for (i = len1, j = 0; str2[j] != '\0'; i++, j++) {
        str1[i] = str2[j];
    }

    
    str1[i] = '\0';

    printf("Chuoi sau khi noi: %s\n", str1);

    return 0;
}

