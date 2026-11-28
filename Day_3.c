// Write a program to calculate the area and perimeter of a rectangle given its length and breadth

#include <stdio.h>
int main() {
    double a,b;
    scanf("%lf%lf",&a,&b);
    if(b==0) printf("Sum=%g, Diff=%g, Product=%g, Quotient=undefined",a+b,a-b,a*b);
    else printf("Sum=%g, Diff=%g, Product=%g, Quotient=%g",a+b,a-b,a*b,a/b);
    return 0;
}
