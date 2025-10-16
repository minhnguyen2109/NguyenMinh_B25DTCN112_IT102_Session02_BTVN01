#include <stdio.h>

int main() {
    int number = 12345;
    int sum = 0;

    sum += number % 10;
    number = number / 10;

    sum += number % 10;
    number = number / 10;

    sum += number % 10;
    number = number / 10;

    sum += number % 10;
    number = number / 10;

    sum += number % 10;

    return 0;
}
