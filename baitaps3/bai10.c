#include <stdio.h>
#include <math.h>
int main() {
    int a=3;
    int b=4;
    float constant1 = sqrt(a+sqrt(b+1));
    float constant2 = sqrt(b+sqrt(pow(a,2)+pow(b,2)));
    float result = constant1 + constant2;
    printf("The result is: %.4f\n", result);
    return 0;
}