#include <stdio.h>

typedef struct {
    char name[50];
    int age;
    int scores[3];
} Player;

int totalScore(Player p) {
    int sum = 0;
    for (int i = 0; i < 3; i++) {
        sum += p.scores[i];
    }
    return sum;
}

int main() {
    Player p;

    printf("O'yinchi ismi: ");
    scanf("%49s", p.name);
    printf("Yoshi: ");
    scanf("%d", &p.age);

    for (int i = 0; i < 3; i++) {
        printf("%d-o'yin natijasi: ", i + 1);
        scanf("%d", &p.scores[i]);
    }

    printf("\n%s (%d yosh)\n", p.name, p.age);
    printf("Jami ball: %d\n", totalScore(p));

    return 0;
}