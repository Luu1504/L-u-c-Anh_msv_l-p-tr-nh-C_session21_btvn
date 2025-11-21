#include <stdio.h>

struct Car {
    char model[50];
    int year;
    double price;
};

int main() {
    struct Car myCar = {"Toyota Camry", 2022, 25000.5};
    
    printf("Model: %s\n", myCar.model);
    printf("Year: %d\n", myCar.year);
    printf("Price: %.2f\n", myCar.price);
    
    return 0;
}
