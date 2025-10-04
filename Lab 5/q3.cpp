#include <stdio.h>
int main() {
    int device, brand;
    printf("Select device (1=Phone, 2=Laptop): ");
    scanf("%d", &device);

    switch (device) {
        case 1:
            printf("Select brand (1=Samsung, 2=Apple): ");
            scanf("%d", &brand);
            switch (brand) {
                case 1: printf("You selected Samsung Phone\n"); break;
                case 2: printf("You selected Apple Phone\n"); break;
                default: printf("Invalid phone brand\n");
            }
            break;

        case 2:
            printf("Select brand (1=Dell, 2=HP): ");
            scanf("%d", &brand);
            switch (brand) {
                case 1: printf("You selected Dell Laptop\n"); break;
                case 2: printf("You selected HP Laptop\n"); break;
                default: printf("Invalid laptop brand\n");
            }
            break;

        default:
            printf("Invalid device\n");
    }
    return 0;
}
