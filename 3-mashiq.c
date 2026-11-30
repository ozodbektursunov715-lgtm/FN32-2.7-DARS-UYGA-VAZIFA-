#include <stdio.h>
#include <string.h>
 struct Car {
     char brand[30];
     int year;
     float price;
 };
int main() {
    struct Car c={
      .price = 25000.50f,
       .brand = "Chevrolet",
        .year = 2022
    };
    
    
    printf("Telfon brendi: %s\n", c.brand);
    printf("Yil: %d\n",c.year);
    printf("Narxi: %.2f$\n",c.price);
    return 0;
}