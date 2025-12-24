#include<stdio.h>
int main()
{
    int n,rev=0,r;
    printf("enter the number");
    scanf("%d",&n);
    if(n>=1000 && n<=9999){

    while(n!=0)
    {
    r=n%10;
    rev=rev*10+r;
    n=n/10;
    }
    printf("reverse num is %d",rev);
}
else
printf("it is not 3 digit ");
return 0;
}