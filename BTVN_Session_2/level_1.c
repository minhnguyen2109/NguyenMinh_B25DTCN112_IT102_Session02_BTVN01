#include <stdio.h>

int main() {

    short a = 10;                    // short: so nguyen nho, 2 byte
    int b = 1000;                    // int: so nguyen co ban, 4 byte  
    long c = 100000L;                // long: so nguyen dai, 4 hoac 8 byte
    long long d = 1000000000LL;      // long long: so nguyen rat dai, 8 byte
    
    unsigned short e = 20;           // unsigned short: so nguyen nho khong dau, 2 byte
    unsigned int f = 2000;           // unsigned int: so nguyen khong dau, 4 byte
    unsigned long g = 200000UL;      // unsigned long: so nguyen dai khong dau, 4 hoac 8 byte
    unsigned long long h = 2000000000ULL; // unsigned long long: so nguyen rat dai khong dau, 8 byte
    
    char i = 'A';                    // char: ky tu, 1 byte
}
