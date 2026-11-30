#include <stdio.h>

struct Student {
    char name[50];
    int grades[5];
};

int main() {
    struct Student s;

    printf("O'quvchi ismi: ");
    scanf("%49s", s.name);

    for (int i = 0; i < 5; i++) {
        printf("%d-fan bahosi: ", i + 1);
        scanf("%d", &s.grades[i]);
    }

    printf("\n--- O'quvchining ismi va baholari---\n");
    printf("Ism: %s\n", s.name);
    printf("Baholar: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", s.grades[i]);
    }
    printf("\n");

    return 0;
}