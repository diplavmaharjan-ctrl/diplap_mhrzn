#include<stdio.h>
int main ()
{
    int a=12 ,b=7,c=25,x,y, num1, num2, larger;
    printf("\n a<b && a<c==%d",(a<b && a<c));
    printf("\n a>b && b<c=%d",(a>b && b<c));
    printf("\n a<b || a<c=>%d",(a<b || b<c));
    printf("\n a>c || b<c=>%d",(a>b || b<c));
    printf("\n a>c || b>c=>%d",(a>c || b>c));
    a=a+1;
    printf("\n a=%d",a);
    a+=1;
    printf("\n a=%d",a);
    

    x=a++;
    printf("\n x=%d a=%d",x, a);
    x=++a;
    printf("\n x=%d a=%d",x, a);
    y=b--;
    printf("\n y=%d b=%d", y, b);
    printf("Enter two numbers:\n");
    scanf("num1=%d \tnum2=%d", &num1, &num2);
    larger = (num1 > num2) ?(num1:num2);
    printf("Larger number between %d and %d is %d\n",num1, num2, larger);
    return 0;
}    