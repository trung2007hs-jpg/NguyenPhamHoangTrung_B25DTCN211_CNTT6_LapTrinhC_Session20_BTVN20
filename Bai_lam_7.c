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
    int deleteId;
    int flag = 0;
    printf("Nhap id sinh vien can xoa: ");
    scanf("%d", &deleteId);
    for (int i = 0; i < n; i++) {
        if (students[i].id == deleteId) {
            flag = 1;
            for (int j = i; j < n - 1; j++) {
                students[j] = students[j + 1];
                students[j].id = j + 1;
            }
            n--;
            break;
        }
    }
    if (!flag) {
        printf("Khong tim thay sinh vien co id %d.\n", deleteId);
    }
    printf("Da xoa thanh cong!\n");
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


