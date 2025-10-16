#include <stdio.h>

int main() {
    int a = 10;
    int b = 20;
    float c = 5.5;
    float tong_float;
    int tong_int;

    tong_float = a + b + c;
    tong_int = a + b + (int)c;

    return 0;
}
