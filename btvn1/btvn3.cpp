#include <stdio.h>

int main() {
    int a, b;

    printf("Nhap a b: ");
    scanf("%d %d",&a,&b);

    if (!(a <= 0 || b <= 0)) {
        printf("Ca hai so a va b deu lon hon 0.\n");
    } else {
        printf("Khong phai ca hai so deu lon hon 0.\n");
    }

    if (a % 2 == 0 || b % 2 == 0) {
        printf("It nhat mot trong hai so la so chan.\n");
    } else {
        printf("Ca hai so deu la so le.\n");
    }

    return 0;
}
