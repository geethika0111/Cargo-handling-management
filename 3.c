#include <stdio.h>
#include <string.h>

#define MAX 100   // Maximum number of cargo records

// Structure to store cargo details
struct Cargo {
    int id;
    char name[50];
    float weight;
    char destination[50];
};

int main() {
    struct Cargo cargoList[MAX];
    int choice, count = 0;

    while (1) {
        printf("\n===== CARGO HANDLING SYSTEM =====\n");
        printf("1. Add Cargo\n");
        printf("2. Display All Cargo\n");
        printf("3. Search Cargo by ID\n");
        printf("4. Delete Cargo by ID\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            // ADD CARGO
            if (count < MAX) {
                printf("Enter Cargo ID: ");
                scanf("%d", &cargoList[count].id);

                printf("Enter Cargo Name: ");
                scanf("%s", cargoList[count].name);

                printf("Enter Weight (in kg): ");
                scanf("%f", &cargoList[count].weight);

                printf("Enter Destination: ");
                scanf("%s", cargoList[count].destination);

                count++;
                printf("Cargo added successfully!\n");
            } else {
                printf("Storage full! Cannot add more cargo.\n");
            }

        } else if (choice == 2) {
            // DISPLAY ALL CARGO
            if (count == 0) {
                printf("No cargo records available.\n");
            } else {
                printf("\n--- Cargo List ---\n");
                for (int i = 0; i < count; i++) {
                    printf("\nCargo ID: %d\n", cargoList[i].id);
                    printf("Name: %s\n", cargoList[i].name);
                    printf("Weight: %.2f kg\n", cargoList[i].weight);
                    printf("Destination: %s\n", cargoList[i].destination);
                }
            }

        } else if (choice == 3) {
            // SEARCH CARGO
            int id, found = 0;
            printf("Enter Cargo ID to search: ");
            scanf("%d", &id);

            for (int i = 0; i < count; i++) {
                if (cargoList[i].id == id) {
                    printf("\nCargo Found!\n");
                    printf("ID: %d\n", cargoList[i].id);
                    printf("Name: %s\n", cargoList[i].name);
                    printf("Weight: %.2f kg\n", cargoList[i].weight);
                    printf("Destination: %s\n", cargoList[i].destination);
                    found = 1;
                    break;
                }
            }

            if (!found) {
                printf("Cargo with ID %d not found.\n", id);
            }

        } else if (choice == 4) {
            // DELETE CARGO
            int id, found = 0;
            printf("Enter Cargo ID to delete: ");
            scanf("%d", &id);

            for (int i = 0; i < count; i++) {
                if (cargoList[i].id == id) {
                    // Shift all remaining records
                    for (int j = i; j < count - 1; j++) {
                        cargoList[j] = cargoList[j + 1];
                    }
                    count--;
                    printf("Cargo deleted successfully.\n");
                    found = 1;
                    break;
                }
            }

            if (!found) {
                printf("Cargo with ID %d not found.\n", id);
            }

        } else if (choice == 5) {
            // EXIT
            printf("Exiting program...\n");
            break;

        } else {
            printf("Invalid choice! Please try again.\n");
        }
    }

    return 0;
}
