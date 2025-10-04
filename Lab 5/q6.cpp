#include <stdio.h>
int main() {
    int a = 5, b;
    b = ++a;  
    printf("After pre-increment: a=%d, b=%d\n", a, b);

    a = 5;
    b = a++;  
    printf("After post-increment: a=%d, b=%d\n", a, b);
    return 0;
}
