#include <stdio.h>

#define MAX 5
struct Student {
    int id;
    char name[50];
    int age;
    float gpa;
};


void saveToFile(struct Student students[], int n) {
    FILE *f = fopen("students.txt", "w");

    if (f == NULL) {
        printf("Khong the mo file students.txt\n");
        return;
    }

    fprintf(f, "+----+--------------------+-----+-----+\n");
    fprintf(f, "| ID | Name               | Age | GPA |\n");
    fprintf(f, "+----+--------------------+-----+-----+\n");

    for (int i = 0; i < n; i++) {
        fprintf(f, "| %-2d | %-18s | %-3d | %.2f |\n",
                students[i].id,
                students[i].name,
                students[i].age,
                students[i].gpa);
    }

    fprintf(f, "+----+--------------------+-----+-----+\n");

    fclose(f);
}
int main() {
    struct Student students[MAX];
    int n;
    do {
        printf("Nhap so luong sinh vien (toi da 5): ");
        scanf("%d", &n);
    } while (n < 1 || n > MAX);


    for (int i = 0; i < n; i++) {
        printf("\nNhap thong tin sinh vien thu %d:\n", i + 1);

        printf("ID: ");
        scanf("%d", &students[i].id);

        printf("Name: ");
        getchar();
        fgets(students[i].name, sizeof(students[i].name), stdin);
        for (int j = 0; students[i].name[j] != '\0'; j++) {
            if (students[i].name[j] == '\n') {
                students[i].name[j] = '\0';
                break;
            }
        }
        printf("Age: ");
        scanf("%d", &students[i].age);

        printf("GPA: ");
        scanf("%f", &students[i].gpa);
    }
    printf("\n===== DANH SACH SINH VIEN =====\n");
    printf("+----+--------------------+-----+-----+\n");
    printf("| ID | Name               | Age | GPA |\n");
    printf("+----+--------------------+-----+-----+\n");

    for (int i = 0; i < n; i++) {
        printf("| %-2d | %-18s | %-3d | %.2f |\n",
               students[i].id,
               students[i].name,
               students[i].age,
               students[i].gpa);
    }

    printf("+----+--------------------+-----+-----+\n");

    // Lưu vào file
    saveToFile(students, n);
    printf("\nDa luu danh sach sinh vien vao file students.txt\n");

    return 0;
}
