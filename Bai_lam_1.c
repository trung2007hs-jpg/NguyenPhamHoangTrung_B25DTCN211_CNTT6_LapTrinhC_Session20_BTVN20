#include <stdio.h>
struct Student {
    char name[50]; 
    int age;
    char phoneNumber[20];
};
int main() {
    struct Student student1;
    snprintf(student1.name, sizeof(student1.name), "Hoang Tien Hieu");
    student1.age = 18;
    snprintf(student1.phoneNumber, sizeof(student1.phoneNumber), "0363738112");
    printf("Name: %s\n", student1.name);
    printf("Age: %d\n", student1.age);
    printf("Phone Number: %s\n", student1.phoneNumber);
    return 0;
}

