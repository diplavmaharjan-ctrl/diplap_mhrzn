#include<stdio.h>
int main()
{
    int a,b,c,d,e;
    printf("enter the marks in english = ");
    scanf("%d",&a);
    printf("enter the marks in math = ");
    scanf("%d",&b);
    printf("enter the marks in science = ");
    scanf("%d",&c);
    printf("enter the marks in computer = ");
    scanf("%d",&d);
    e=(a+b+c+d)/4;
    if(e>=80)
    {
printf("your grade is A");
    }
    else if (e>=60 && e<80)
    {
        printf("your grade is B");
    }
    else if (e>=50 && e<60)
    {
        printf("your grade is C");
    }
    else if (e>=40 && e<50)
    {
        printf("your grade is D ");
    }
    else{
        printf("your grade id F");
    }
    return 0;

}