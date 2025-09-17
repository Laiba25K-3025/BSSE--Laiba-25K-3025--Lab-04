#include <stdio.h>

int main() {
    int pizza_size;

    printf("Choose a pizza size:\n");
    printf("1. Small\n");
    printf("2. Medium\n");
    printf("3. Large\n");
    printf("Enter your choice: ");
    scanf("%d", &pizza_size);

    if (pizza_size == 1) {
        printf("You chose Small pizza.\n");
    } else if (pizza_size == 2) {
        printf("You chose Medium pizza.\n");
    } else if (pizza_size == 3) {
        printf("You chose Large pizza.\n");
    } else {
        printf("Invalid size.\n");
    }



    return 0;
}
