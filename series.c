#include<stdio.h>
#include<math.h>
int main()
{
    int n,x,sum=0,i;
    printf("enter the number");
    scanf("%d",&n);
    printf("enter the value of x ");
    scanf("%d",&x);
for(i=1;i<=n;i++)
{
if (i%2==0)
{
    sum=sum-pow(x,i);
}
else
sum=sum+pow(x,i);
}
printf("sum of series\n %d",sum);
return 0;
}
