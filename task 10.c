#include <stdio.h>

int main() {
	int pizza_size;
    int crust_type;
    float total = 0;
    char extra_cheese;
    
    //defined prices for diff sizes of pizza
    
    int small_pizza = 8;
    int medium_pizza = 10;
    int large_pizza= 12;


    printf("Choose a pizza size:\n");
    printf("1. Small($8)\n");
    printf("2. Medium($10)\n");
    printf("3. Large($12)\n");
    printf("Enter your choice: ");
    scanf("%d", &pizza_size);

    if (pizza_size == 1) {
        printf("You chose Small pizza.\n");
        total=small_pizza;
    } else if (pizza_size == 2) {
        printf("You chose Medium pizza.\n");
        total=medium_pizza;
    } else if (pizza_size == 3) {
        printf("You chose Large pizza.\n");
        total= large_pizza;
    } else {
        printf("Invalid size.\n");
    }
    
    printf("\nTotal cost is $%.2f.\n",total);
    
    //crust type
    printf("\nChoose crust type:\n");
    printf("1. Regular crust ($0)\n");
    printf("2. Thin crust ($1)\n");
    printf("3. Stuffed crust ($2)\n");
    printf("Enter your choice: ");
    scanf("%d", &crust_type);

    if (crust_type == 1) {
        printf("Regular crust selected.\n");
        total = total+0;
    } else if (crust_type == 2) {
        printf("Thin crust selected.\n");
        total=total+1;
    } else if (crust_type == 3) {
        printf("Stuffed crust selected.\n");
        total=total+2;
    } else {
        printf("Invalid crust type.\n");
    }
    printf("\nTotal cost becomes $%.2f.\n",total);
    
    printf("\nDo you want extra cheese? (Y/N): ");
    scanf(" %c", &extra_cheese);    

    if (extra_cheese == 'Y' || extra_cheese == 'y') {
    total += 1.5;  // add extra cheese cost
    printf("Extra cheese added.\n");
    }else if (extra_cheese == 'N' || extra_cheese == 'n') {
    printf("No extra cheese.\n");
    } else {
    printf("Invalid input! No extra cheese added.\n");
    }
     printf("\nTotal cost becomes $%.2f.\n",total);
    int current_time;
    float discount;
    printf("\nEnter the current time (0-23): ");
    scanf("%d", &current_time);
	if (current_time >= 11 && current_time <= 14) {
        discount = total * 0.10; 
        total =total-discount;
        printf("you got 10%% discount.\n");
    } else {
        printf("No discount at this time.\n");
    }
    
     printf("\nTotal cost becomes $%.2f.\n",total);
     
    char student_id;
    printf("\nDo you have a student ID? (Y/N): ");
    scanf(" %c", &student_id);

    if (student_id == 'Y' || student_id == 'y') {
        total=total-2;
        printf("Student discount applied! You saved $2.\n");
    } else if (student_id == 'N' || student_id == 'n') {
        printf("No student discount.\n");
    } else {
        printf("Invalid input! No student discount applied.\n");
    }
    
     printf("\nTotal cost becomes $%.2f.\n",total);

    int num_pizzas;
    printf("\nHow many pizzas would you like to order? ");
    scanf("%d", &num_pizzas);

    total = total * num_pizzas;

    if (num_pizzas == 3 && crust_type == 3) {
    printf("You get free garlic bread!\n");
    }
     printf("\nTotal cost becomes $%.2f.\n",total);
     
    int delivery_option;
    printf("\nChoose delivery option:\n");
    printf("1.pickup($0)\n");
    printf("2.delivery($3)\n");
    printf("Enter your choice:");
    scanf("%d",&delivery_option);
    
     if (delivery_option == 1) {
        printf("Pickup selected.\n");
    } else if (delivery_option == 2) {
        total=total+3;
        printf("Delivery selected. $3 added.\n");
    } else {
        printf("Invalid option.\n");
    }
    printf("\nFinal cost is $%.2f.\n",total);
    
    printf("\n=========RECEIPT========\n");
     printf("Number of pizzas: %d\n", num_pizzas);
    printf("Final total: $%.2f\n", total);
     if(crust_type==3 && num_pizzas==3) {
        printf("** You get free garlic bread! **\n");
    }
    
    return 0;
    
}
