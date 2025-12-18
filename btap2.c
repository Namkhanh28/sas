#include <stdio.h>
struct Student {
    int id;
    char name[50];
    int age;
    float gpa;
};
void searchStudentById(struct Student students[], int size, int searchId) {
    int found = 0;

    for (int i = 0; i < size; i++) {
        if (students[i].id == searchId) {
            printf("\nSinh vien tim thay:\n");
            printf("+----+--------------------+-----+-----+\n");
            printf("| ID | Name               | Age | GPA |\n");
            printf("+----+--------------------+-----+-----+\n");
            printf("| %-2d | %-18s | %-3d | %.2f |\n",
                   students[i].id,
                   students[i].name,
                   students[i].age,
                   students[i].gpa);
            printf("+----+--------------------+-----+-----+\n");
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("\nKhong tim thay sinh vien co ID = %d\n", searchId);
    }
}
int main() {
    struct Student students[3] = {
        {1, "Nguyen Van An", 20, 3.45},
        {2, "Tran Thi Binh", 21, 3.80},
        {3, "Le Hoang Cuong", 19, 3.20}
    };
    printf("+----+--------------------+-----+-----+\n");
    printf("| ID | Name               | Age | GPA |\n");
    printf("+----+--------------------+-----+-----+\n");

    for (int i = 0; i < 3; i++) {
        printf("| %-2d | %-18s | %-3d | %.2f |\n",
               students[i].id,
               students[i].name,
               students[i].age,
               students[i].gpa);
    }
    printf("+----+--------------------+-----+-----+\n");
    int searchId;
    printf("\nNhap ID sinh vien can tim: ");
    scanf("%d", &searchId);
    searchStudentById(students, 3, searchId);

    return 0;
}

