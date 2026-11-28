// Write a program to calculate library fine based on late days as follows: 
First 5 days late: ₹2/day 
Next 5 days late: ₹4/day 
Next 20 days days late: ₹6/day 
More than 30 days: Membership Cancelled.


  #include <stdio.h>
int main() {
    int d;
    scanf("%d",&d);
    if(d>30) puts("Membership Cancelled");
    else if(d<=5) printf("Fine = ₹%d",d*2);
    else if(d<=10) printf("Fine = ₹%d",5*2+(d-5)*4);
    else printf("Fine = ₹%d",5*2+5*4+(d-10)*6);
    return 0;
}
