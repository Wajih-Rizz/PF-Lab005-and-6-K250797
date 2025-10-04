#include <stdio.h>
int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    num = num ^ 2;  
    printf("After toggling 2nd bit: %d\n", num);
    return 0;
}
