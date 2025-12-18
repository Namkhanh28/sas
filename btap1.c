#include <stdio.h>
struct Student {
    int id;
    char name[50];
    int age;
    float gpa;
};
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

    return 0;
}
