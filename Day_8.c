// Write a program to find and display the sum of the first n natural numbers.

#include <stdio.h>
int main() {
    int n;
    long long s=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++) s+=i;
    printf("Sum=%lld",s);
    return 0;
}
