#include <stdio.h>

int main() {
    int number = 12345;
    int result = 0;
    int digit;

    digit = number % 10;
    result = result * 10 + digit;
    number = number / 10;

    digit = number % 10;
    result = result * 10 + digit;
    number = number / 10;

    digit = number % 10;
    result = result * 10 + digit;
    number = number / 10;

    digit = number % 10;
    result = result * 10 + digit;
    number = number / 10;

    digit = number % 10;
    result = result * 10 + digit;

    printf("So dao nguoc = %d\n", result);

    return 0;
}
