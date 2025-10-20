#include <stdio.h>
#include <math.h>
int main() {
    int n;
    int units, tens, hundreds,thousands;
    int reversed;
    printf("Enter a four-digit number: ");
    scanf("%d", &n);
    units =n % 10;
    tens = (n / 10) % 10;
    hundreds = (n / 100) % 10;
    thousands = (n / 1000) % 10;
    reversed = (units * 1000) + (tens * 100) + (hundreds * 10) + thousands;
    printf("Reversed number: %d\n", reversed);   
    return 0;
}