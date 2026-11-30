#include <stdio.h>
#include <string.h>

struct University {
    char name[50];
    char city[50];
};

struct Student {
    char name[50];
    int age;
    struct University university;
};

int main() {
    struct Student s;

    strcpy(s.name, "Ozodbek");
    s.age = 19;
    strcpy(s.university.name, "TATU");
    strcpy(s.university.city, "Toshkent");

    printf("Talaba: %s, %d yosh\n", s.name, s.age);
    printf("Universitet: %s\n", s.university.name);
    printf("Shahar: %s\n", s.university.city);

    return 0;
}