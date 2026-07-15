#include<stdio.h>

/*
Topic: Bitwise Operators
Definition: Bitwise operators work on individual bits of integer numbers.
Explanation: They are useful in low-level programming, masks, and flags.
*/

int main(){
    int a=5,b=9;
    printf("a&b=%d\n",a&b);//0101 & 1001 = 0001=1
    printf("a|b=%d\n",a|b);//0101 | 1001 = 1101=13
    printf("a^b=%d\n",a^b);//0101 ^ 1001 = 1100=12
    printf("~a=%d\n",~a);//~0101 = 1010=10
    printf("~b=%d\n",~b);//~1001 = 0110=6
    return 0;
}
