#include <stdio.h>

int main() {
    char *hospitals[] = {"Apollo Hospital", "City Care", "Green Cross"};
    int n = 3;
    int choice;

    printf("Hospitals near you:\n");
    for (int i = 0; i < n; i++) {
        printf("%d. %s\n", i + 1, hospitals[i]);
    }

    printf("Select a hospital (1-3): ");
    scanf("%d", &choice);

    if(choice < 1 || choice > n){
        printf("Invalid choice!\n");
        return 0;
    }

    char name[50];
    char date[20];
    printf("Enter your name: ");
    scanf(" %[^\n]s", name);
    printf("Enter appointment date (YYYY-MM-DD): ");
    scanf(" %[^\n]s", date);

    printf("Appointment booked!\n");
    printf("Name: %s\nHospital: %s\nDate: %s\n", name, hospitals[choice-1], date);

    return 0;
}
ṇṇṇ