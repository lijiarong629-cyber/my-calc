#include <stdio.h>

int main(void) {
    double a, b;
    char op;
    printf("输入算式 (如 3 + 4): ");
    if (scanf("%lf %c %lf", &a, &op, &b) != 3) return 1;
    switch (op) {
        case '+': printf("%.2f\n", a + b); break;
        case '-': printf("%.2f\n", a - b); break;
        case '*': printf("%.2f\n", a * b); break;
        case '/': if (b != 0) printf("%.2f\n", a / b);
                  else printf("除数不能为0\n"); break;
        default: printf("不支持的运算符\n");
    }
    return 0;
}