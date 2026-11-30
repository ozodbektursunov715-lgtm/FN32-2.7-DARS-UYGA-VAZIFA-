#include <stdio.h>
#include <string.h>
 struct Phone {
     char brand[30];
     char model[30];
     float price;
 };
int main() {
    struct Phone p={"Samsung","Galaxy S23",899.99f};
    
    
    printf("Telfon brendi: %s\n", p.brand);
    printf("Model: %s\n",p.model);
    printf("Narxi: %.2f$\n",p.price);
    return 0;
}