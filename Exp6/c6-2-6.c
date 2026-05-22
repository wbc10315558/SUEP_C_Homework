// c6-2-6.c
#include <stdio.h>
#include <math.h>
int main() {
    int digit1,digit2,digit3,number;
    for (digit1 = 1; digit1 <= 9; digit1++) {
        for (digit2 = 0; digit2 <= 9; digit2++) {
            for (digit3 = 0; digit3 <= 9; digit3++) {
                number = digit1*100+digit2*10+digit3;
                if (pow(digit1,3) + pow(digit2,3) + pow(digit3,3) == number)
                    printf("%d\n",number);
            }
        }
    }
    return 0;
}
