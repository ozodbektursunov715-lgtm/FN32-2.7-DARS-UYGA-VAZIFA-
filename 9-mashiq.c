#include <stdio.h>

struct Rectangle {
    float width;
    float height;
};

float calculateArea(struct Rectangle r) {
    return r.width * r.height;
}

int main() {
    struct Rectangle r;

    printf("Eni: ");
    scanf("%f", &r.width);
    printf("Bo'yi: ");
    scanf("%f", &r.height);

    float area = calculateArea(r);
    printf("To'rtburchak yuzasi: %.2f\n", area);

    return 0;
}