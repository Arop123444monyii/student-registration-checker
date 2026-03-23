#include <stdio.h>

int main() {
    char name[50];
    int units;

    printf("Enter student name: ");
    scanf(" %[^\n]", name);

    printf("Enter number of registered units: ");
    scanf("%d", &units);

    char *status;
    if (units > 7) {
        status = "Overload - Approval Required";
    } else {
        status = "Registration Accepted";
    }

    printf("\n--- Registration Summary ---\n");
    printf("Student Name: %s\n", name);
    printf("Units Registered: %d\n", units);
    printf("Status: %s\n", status);

    return 0;
}