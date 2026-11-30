#include <stdio.h>

struct Employee {
    char name[50];
    int age;
    float salary;
};

void printEmployee(struct Employee e) {
    printf("\n--- Xodim ma'lumotlari ---\n");
    printf("Ism: %s\n", e.name);
    printf("Yosh: %d\n", e.age);
    printf("Oylik: %.2f\n", e.salary);
}

int main() {
    struct Employee e;

    printf("Ism: ");
    scanf("%49s", e.name);
    printf("Yosh: ");
    scanf("%d", &e.age);
    printf("Oylik: ");
    scanf("%f", &e.salary);

    printEmployee(e);

    return 0;
}