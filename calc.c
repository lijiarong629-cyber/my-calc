#include <stdio.h>

int main(void) {
    double a, b;
    char op;
    printf("input equation: ");
    if (scanf("%lf %c %lf", &a, &op, &b) != 3) return 1;
    switch (op) {
        case '+': printf("%.2f\n", a + b); break;
        case '-': printf("%.2f\n", a - b); break;
        case '*': printf("%.2f\n", a * b); break;
        case '%': if ((int)b != 0) printf("%d\n", (int)a % (int)b);
                  else printf("Error: divisor is 0\n"); break; 
        case '/': if (b != 0) printf("%.2f\n", a / b);
                  else printf("error\n"); break;
        default: printf("error\n");
    }
    return 0;
}
