#include <stdio.h>
int main() {
    int age;
    char gender;
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter gender (M/F): ");
    scanf(" %c", &gender);

    if (age >= 18) {
        if (gender == 'M')
            printf("Adult Male\n");
        else
            printf("Adult Female\n");
    } else
        printf("Minor\n");
    return 0;
}
