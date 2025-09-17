#include <stdio.h>
int main(){
	int quantity,total;
	
	printf("How many pizzas do you want (1,2,3)?\n");
	scanf("%d",&quantity);
	
	if (quantity == 1) {
        total = 8;
        printf("You ordered 1 pizza. Total cost is $%d\n", total);
    } else if (quantity == 2) {
        total = 15;
        printf("You ordered 2 pizzas. Total cost is $%d\n", total);
    } else if (quantity == 3) {
        total = 21;
        printf("You ordered 3 pizzas. Total cost is $%d\n", total);
    } else {
        printf("Deals are only for 1,2 or 3 pizzas.\n");
    }
    return 0;
}
