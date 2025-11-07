#include<stdio.h>

int main(){
	double a,b,result;
	printf("so dau tien :\n");
	scanf("%lf",&a);
	printf("so thu hai:\n ");
	scanf("%lf",&b);
	char op;
	printf("Nhap vao mot toan tu");
	scanf(" %c",&op);
	switch (op) {
        case '+':
            result = a + b;
            printf("%.6f + %.6f = %.6f\n", a, b, result);
            break;
        case '-':
            result = a - b;
            printf("%.6f - %.6f = %.6f\n", a, b, result);
            break;
        case '*':
            result = a * b;
            printf("%.6f * %.6f = %.6f\n", a, b, result);
            break;
        case '/':
            if (b == 0.0) {
                printf("Loi: khong the chia cho 0.\n");
            } else {
                result = a / b;
                printf("%.6f / %.6f = %.6f\n", a, b, result);
            }
            break;
        default:
            printf("Toan tu khong hop le: %c\n", op);
    }

    return 0;
}
