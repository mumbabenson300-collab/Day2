#include <stdio.h>

void checkEvenOrOdd() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    if (num % 2 == 0) {
        printf("%d is Even\n", num);
    } else {
        printf("%d is Odd\n", num);
    }
}

int main() {
    checkEvenOrOdd();
    return 0;
}
