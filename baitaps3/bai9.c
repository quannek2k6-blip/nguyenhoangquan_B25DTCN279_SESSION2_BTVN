#include <stdio.h>
#include <math.h>
int main() {
int n=11;
float constant1 = 1.0 /((n-1)*n);
float constant2 = 1.0 /(n*(n+1));
float constant3 = 1.0 /((n+1)*(n+2));
float result = constant1 + constant2 + constant3;
printf("Result: %f\n", result); 
return 0;
}