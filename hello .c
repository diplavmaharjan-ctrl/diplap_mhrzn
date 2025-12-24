//this is a program to find areaand circumfrance of circle
#include <stdio.h>
#define PI 3.14
float r,a,c;
float area();
float circumfrance();
int main(){
   printf("Enter the radius of circles");
    scanf("%f", &r);
    a = area();
    c =circumfrance();
    printf("Area of circle ics: %f\n",a);
    printf("circumfrance of circle is: %f\n",c);
    return 0;
}
float area() {
    return PI * r * r;
}    
float circumfrance() {
    return 2 * PI *r;
}

