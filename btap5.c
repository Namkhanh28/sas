#include <stdio.h>
#include <string.h>

#define MAX 5

struct Student {
    int id;
    char name[50];
    int age;
    float gpa;
};

// Hàm đọc danh sách sinh viên từ file
int loadFromFile(struct Student students[], int max) {
    FILE *f = fopen("students.txt", "r");
    if (f == NULL) {
        printf("Khong the mo file students.txt\n");
        return 0;
    }

    char line[200];
    int count = 0;

    // Bỏ qua 3 dòng đầu (viền + tiêu đề)
    fgets(line, sizeof(line), f);
    fgets(line, sizeof(line), f);
    fgets(line, sizeof(line), f);

    // Đọc từng dòng sinh viên
    while (fgets(line, sizeof(line), f) != NULL && count < max) {
        // Gặp dòng kết thúc bảng thì dừng
        if (strchr(line, '+') != NULL) {
            break;
        }

        sscanf(line, "| %d | %[^|] | %d | %f |",
               &students[count].id,
               students[count].name,
               &students[count].age,
               &students[count].gpa);

        // Xóa khoảng trắng cuối tên
        int len = strlen(students[count].name);
        while (len > 0 && students[count].name[len - 1] == ' ') {
            students[count].name[len - 1] = '\0';
            len--;
        }

        count++;
    }

    fclose(f);
    return count;
}

int main() {
    struct Student students[MAX];
    int n;

    // Đọc từ file
    n = loadFromFile(students, MAX);

    if (n == 0) {
        printf("Khong co du lieu sinh vien\n");
        return 0;
    }

    // In danh sách để kiểm tra
    printf("===== DANH SACH SINH VIEN DOC TU FILE =====\n");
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

    return 0;
}
