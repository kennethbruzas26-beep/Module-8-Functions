#include <stdio.h>

int factorial(int n);

int main(void) {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Factorial is not defined for negative numbers.\n");
    } else {
        printf("%d! = %d\n", n, factorial(n));
    }
return 0;
}

    int factorial(int n) {
        int result = 1;
        for(int i = 2; i <= n; i++){
            result *= i;
        }

    return result;
}
