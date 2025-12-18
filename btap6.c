#include <stdio.h>

#define MAX 10

struct Student {
    int id;
    char name[50];
    int age;
    float gpa;
};

void printStudents(struct Student students[], int n) {
    if (n == 0) {
        printf("Danh sach sinh vien rong!\n");
        return;
    }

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
}

float calculateAverageGPA(struct Student students[], int n) {
    if (n == 0) {
        return 0.0f;
    }

    float sum = 0;
    for (int i = 0; i < n; i++) {
        sum += students[i].gpa;
    }

    return sum / n;
}

int main() {
   
    struct Student students[MAX] = {
        {1, "Student 1", 20, 2.10},
        {2, "Student 2", 19, 2.50},
        {3, "Student 3", 21, 2.80},
        {4, "Student 4", 20, 3.00},
        {5, "Student 5", 22, 3.20},
        {6, "Student 6", 18, 3.40},
        {7, "Student 7", 21, 3.60},
        {8, "Student 8", 20, 3.75},
        {9, "Student 9", 19, 3.90},
        {10,"Student 10",22, 4.00}
    };

    int n = 10;

    printf("===== KIEM THU DANH SACH CO DU LIEU =====\n");
    printStudents(students, n);

    float avg = calculateAverageGPA(students, n);
    printf("GPA trung binh: %.2f\n", avg);

    struct Student emptyList[MAX];
    int emptyCount = 0;

    printf("\n===== KIEM THU DANH SACH RONG =====\n");
    printStudents(emptyList, emptyCount);

    float avgEmpty = calculateAverageGPA(emptyList, emptyCount);
    if (emptyCount == 0) {
        printf("Khong the tinh GPA trung binh vi danh sach rong.\n");
    } else {
        printf("GPA trung binh: %.2f\n", avgEmpty);
    }

    return 0;
}
