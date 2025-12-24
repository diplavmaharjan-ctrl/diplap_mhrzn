#include <stdio.h>
int main(){
    int x;
    for (x=1; x<5; x++){
        if (x==3)
            continue;  
            printf("%d", x);
    }
        printf("\nfinished loop\n");
    return 0;
}