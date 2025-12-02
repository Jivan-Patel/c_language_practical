#include <stdio.h>

int main() {
    int sum = 0;
    int n;
    printf("Enter numbers: \n");
    do{
        scanf("%d", &n);
        sum += n;
    }while(n != 0);
    printf("Sum of numbers you entered is %d\n", sum);

    return 0;
}