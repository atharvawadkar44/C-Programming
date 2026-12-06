#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary;
};

int main(void) {
    int n;
    struct Employee e[50];

    printf("Number of employees (1-50): ");
    scanf("%d", &n);

    if (n < 1 || n > 50) return 1;

    for (int i = 0; i < n; i++) {
        printf("Enter ID, name, salary: ");
        scanf("%d %49s %f", &e[i].id, e[i].name, &e[i].salary);
    }

    for (int i = 0; i < n; i++)
        printf("%d  %s  %.2f\n", e[i].id, e[i].name, e[i].salary);

    return 0;
}
