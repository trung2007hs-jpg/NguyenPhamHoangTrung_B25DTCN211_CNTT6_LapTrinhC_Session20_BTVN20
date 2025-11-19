#include <stdio.h>
struct Student {
    char name[50];
    int age;
    char phoneNumber[20];
};
int main() {
    struct Student student1;
    printf("Nhap ten: ");
    fgets(student1.name, sizeof(student1.name), stdin);
    printf("Nhap tuoi: ");
    scanf("%d", &student1.age);
    getchar();
    printf("Nhap so dien thoai: ");
    fgets(student1.phoneNumber, sizeof(student1.phoneNumber), stdin);
    printf("\n--- Thong Tin Sinh Vien ---\n");
    printf("Name: %s", student1.name);
    printf("Age: %d\n", student1.age);
    printf("Phone Number: %s", student1.phoneNumber);
    return 0;
}

