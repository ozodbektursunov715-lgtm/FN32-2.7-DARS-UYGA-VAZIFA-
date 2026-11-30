#include <stdio.h>

struct Student {
    char name[50];
    int age;
    int score;
};

int main() {
    struct Student students[3];

    for (int i = 0; i < 3; i++) {
        printf("\n%d-o'quvchi\n", i + 1);
        printf("Ism: ");
        scanf("%49s", students[i].name);
        printf("Yosh: ");
        scanf("%d", &students[i].age);
        printf("Ball: ");
        scanf("%d", &students[i].score);
    }

    printf("\n--- Barcha o'quvchilar ---\n");
    for (int i = 0; i < 3; i++) {
        printf("%d) %s, %d yosh, %d ball\n",
               i + 1, students[i].name, students[i].age, students[i].score);
    }

    return 0;
}