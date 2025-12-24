#include<stdio.h>
int main()
{
    int num1,num2,larger;
    printf("Enter two numbers:\n");
    scanf("%d%d",&num1,&num2);
    larger = (num1 > num2) ? num1: num2;
    printf("Larger number between %d and %d is %d\n",num1, num2, larger);
    return 0;
}    
