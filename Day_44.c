// Write a program to find the sum of the series: 1 + 3/4 + 5/6 + 7/8 + … up to n terms.

#include <stdio.h>
int main() {
    int n;
    double s=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++)s+=(2.0*i-1)/(2.0*i);
    printf("%.6f",s);
    return 0;
}
