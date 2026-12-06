#include <stdio.h>

struct Department {
    int dept_id;
    char dept_name[50];
    int students;
    struct Head {
        int emp_id;
        char name[50];
        char designation[40];
    } hod;
};

int main() {
    struct Department d;

    printf("Enter department ID: ");
    scanf("%d", &d.dept_id);
    printf("Enter department name: ");
    scanf(" %[^\n]", d.dept_name);
    printf("Enter number of enrolled students: ");
    scanf("%d", &d.students);

    printf("Enter head employee ID: ");
    scanf("%d", &d.hod.emp_id);
    printf("Enter head name: ");
    scanf(" %[^\n]", d.hod.name);
    printf("Enter head designation: ");
    scanf(" %[^\n]", d.hod.designation);

    printf("\nDepartment Information:\n");
    printf("Department ID: %d\n", d.dept_id);
    printf("Department Name: %s\n", d.dept_name);
    printf("Enrolled Students: %d\n", d.students);
    printf("Head Employee ID: %d\n", d.hod.emp_id);
    printf("Head Name: %s\n", d.hod.name);
    printf("Head Designation: %s\n", d.hod.designation);

    return 0;
}
