#include <stdio.h>

struct Product {
    char name[30];
    float price;
    int quantity;
};

int main() {
    struct Product products[3] = {
        {"Non", 4000.0f, 50},
        {"Sut", 12000.0f, 30},
        {"Tuxum", 15000.0f, 100}
    };

    for (int i = 0; i < 3; i++) {
        printf("%d) %s - Narx: %.2f, Soni: %d\n",
               i + 1, products[i].name, products[i].price, products[i].quantity);
    }

    return 0;
}