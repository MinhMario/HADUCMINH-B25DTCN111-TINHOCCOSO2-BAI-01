#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    

    printf("Nhap chuoi: ");
    scanf("%s", str);

    printf("Do dai chuoi: %d\n", strlen(str));
    

    int cmp = strcmp(str, "hello");
    if (cmp == 0)
        printf("Chuoi bang \"hello\"\n");
    else if (cmp > 0)
        printf("Chuoi lon hon \"hello\"\n");
    else
        printf("Chuoi nho hon \"hello\"\n");
    
    return 0;
}
