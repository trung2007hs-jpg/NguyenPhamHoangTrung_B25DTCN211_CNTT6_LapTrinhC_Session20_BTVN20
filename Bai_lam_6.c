#include <stdio.h>
#include <string.h>
struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
};
int main() {
    struct Student students[50] = {
        {1, "Nguyen Van A", 20, "0123456789"},
        {2, "Tran Thi B", 21, "0987654321"},
        {3, "Le Van C", 22, "0112233445"},
        {4, "Pham Thi D", 20, "0223344556"},
        {5, "Hoang Van E", 23, "0334455667"}
    };
    int n = 5;
    if (n >= 50) {
        printf("Mang da day, khong the them sinh vien moi.\n");
        return 0;
    }
    printf("Nhap thong tin sinh vien moi:\n");
    students[n].id = n + 1;
    printf("Nhap ten: ");
    getchar();
    fgets(students[n].name, sizeof(students[n].name), stdin);
    students[n].name[strcspn(students[n].name, "\n")] = '\0';
    printf("Nhap tuoi: ");
    scanf("%d", &students[n].age);
    getchar();
    printf("Nhap so dien thoai: ");
    fgets(students[n].phoneNumber, sizeof(students[n].phoneNumber), stdin);
    students[n].phoneNumber[strcspn(students[n].phoneNumber, "\n")] = '\0';
    n++;
    printf("Da them thanh cong!\n");
    printf("\n---------------------------------------------------------------\n");
    printf("| %-3s | %-20s | %-5s | %-12s |\n", "ID", "Name", "Age", "Phone");
    printf("---------------------------------------------------------------\n");
    for (int i = 0; i < n; i++) {
        printf("| %-3d | %-20s | %-5d | %-12s |\n",
               students[i].id,
               students[i].name,
               students[i].age,
               students[i].phoneNumber);
    }
    printf("---------------------------------------------------------------\n");
    return 0;
}

