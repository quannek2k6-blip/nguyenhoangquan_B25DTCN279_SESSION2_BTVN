#include <stdio.h>
#include <math.h>
int main() {
    int a=3;
    int b=4;
    float constant1 = sqrt( pow(a,2) + pow(b,2)) / (a + b);
    float constant2 = (sqrt(a)+sqrt(b)) / (a*b);
    float result = constant1 + constant2;
    printf("The result is: %f\n", result);
    return 0;
}