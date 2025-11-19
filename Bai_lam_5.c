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
    int searchId;
    int flag = 0;
    printf("Nhap id sinh vien muon sua: ");
    scanf("%d", &searchId);
    getchar();
    for (int i = 0; i < n; i++) {
        if (students[i].id == searchId) {
            flag = 1;
            printf("Nhap ten moi: ");
            fgets(students[i].name, sizeof(students[i].name), stdin);
            students[i].name[strcspn(students[i].name, "\n")] = '\0';
            printf("Nhap tuoi moi: ");
            scanf("%d", &students[i].age);
            getchar();
            printf("Nhap so dien thoai moi: ");
            fgets(students[i].phoneNumber, sizeof(students[i].phoneNumber), stdin);
            students[i].phoneNumber[strcspn(students[i].phoneNumber, "\n")] = '\0';
            break;
        }
    }
    if (flag == 0) {
        printf("Khong tim thay sinh vien co id %d.\n", searchId);
    }
    printf("Da cap nhat thanh cong!\n");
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

