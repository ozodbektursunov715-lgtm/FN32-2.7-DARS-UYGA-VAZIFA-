#include <stdio.h>
#include <string.h>
 struct Student {
     char name[50];
     int age;
     float grade;
 };
int main() {
    struct Student s;
    strcpy(s.name,"Ali");
    s.age=20;
    s.grade=4.5f;
    printf("Ism: %s\n", s.name);
    printf("Yosh: %d\n",s.age);
    printf("Baho: %.2f\n",s.grade);
    return 0;
}