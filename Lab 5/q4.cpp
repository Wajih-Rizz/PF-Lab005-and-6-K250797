#include <stdio.h>
int main() {
    int continent, country;
    printf("Select continent (1=Asia, 2=Europe): ");
    scanf("%d", &continent);

    switch (continent) {
        case 1:
            printf("Select country (1=Pakistan, 2=India): ");
            scanf("%d", &country);
            switch (country) {
                case 1: printf("Pakistan\n"); break;
                case 2: printf("India\n"); break;
                default: printf("Invalid Asian country\n");
            }
            break;
        case 2:
            printf("Select country (1=France, 2=Germany): ");
            scanf("%d", &country);
            switch (country) {
                case 1: printf("France\n"); break;
                case 2: printf("Germany\n"); break;
                default: printf("Invalid European country\n");
            }
            break;
        default:
            printf("Invalid continent\n");
    }
    return 0;
}
