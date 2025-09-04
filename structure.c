#include <stdio.h>
#include <ctype.h>


int main() {
    int num, result;
    printf("enter a number :");
    scanf("%i",&num);
    
    while(num%10 != 0){
        result = num%10;
        num = (num - result)/10;
        printf("%i", result);

    }
    
}
    