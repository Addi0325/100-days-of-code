// Write a program to input three numbers and find the largest among them using if–else.

#include <stdio.h>
int main() {
    double a,b,c,m;
    scanf("%lf%lf%lf",&a,&b,&c);
    m=a>b?(a>c?a:c):(b>c?b:c);
    printf("Largest=%g",m);
    return 0;
}
