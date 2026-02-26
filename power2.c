#include <stdio.h>

int power2(int n) {
    if (n <= 0) return 0;

    if ((n & (n - 1)) == 0)
        return 1;

    else{
        return 0;
    }
}

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    int result = power2(num);

    if (result == 0 && num != 1)
        printf("nope\n", num);
    else
        printf("%d power of 2 (2^%d)\n", num, result);

    return 0;
}