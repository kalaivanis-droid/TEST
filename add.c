#include <stdio.h>

int main() {
    int a, b, diff,sum;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    sum = a + b;

    printf("Sum = %d\n", sum);
    diff=a-b;
    printf("Difference=%d\n",diff);

    return 0;
}
