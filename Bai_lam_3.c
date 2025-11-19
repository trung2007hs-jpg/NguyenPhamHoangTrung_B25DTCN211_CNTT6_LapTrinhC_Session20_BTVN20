#include <stdio.h>
#include <string.h>
struct Student {
    char name[50];
    int age;
    char phoneNumber[20];
};
int main() {
    struct Student students[5];
    for (int i = 0; i < 5; i++) {
        printf("Nhap ten sinh vien %d: ", i + 1);
        fgets(students[i].name, sizeof(students[i].name), stdin);
        students[i].name[strcspn(students[i].name, "\n")] = '\0';
        printf("Nhap tuoi: ");
        scanf("%d", &students[i].age);
        getchar();
        printf("Nhap so dien thoai: ");
        fgets(students[i].phoneNumber, sizeof(students[i].phoneNumber), stdin);
        students[i].phoneNumber[strcspn(students[i].phoneNumber, "\n")] = '\0';
        printf("\n");
    }
    printf("\n----------------------------------------------------------\n");
    printf("| %-3s | %-20s | %-5s | %-12s |\n", "No", "Name", "Age", "Phone");
    printf("----------------------------------------------------------\n");
    for (int i = 0; i < 5; i++) {
        printf("| %-3d | %-20s | %-5d | %-12s |\n",
               i + 1,
               students[i].name,
               students[i].age,
               students[i].phoneNumber);
    }
    printf("----------------------------------------------------------\n");
    return 0;
}



