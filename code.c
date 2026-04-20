#include <stdio.h>
#include <string.h>

// STRUCTURE
struct Member {
    int id;
    char name[50];
    int age;
    float weight;
    float height;
    char plan[30];
};

struct Member members[30];
int count = 15;

// Pre-added Members
void DefaultMembers() {
    struct Member temp[15] = {
        {101, "Haseeb", 25, 70.5, 5.75, "Monthly"},
        {102, "Laiba", 22, 60.0, 4.62, "Yearly"},
        {103, "Ahmed", 30, 101.3, 5.80, "Monthly"},
        {104, "Zainab", 23, 40.3, 4.80, "Monthly"},
        {105, "Hanzala", 35, 74.3, 5.80, "Monthly"},
        {106, "Ali", 65, 85.3, 6.80, "Monthly"},
        {107, "Hamza", 40, 84.3, 6.80, "Monthly"},
        {108, "Moosa", 29, 80.3, 5.80, "Monthly"},
        {109, "Alina", 19, 71.3, 3.80, "Monthly"},
        {110, "Asif", 27, 80.3, 3.80, "Monthly"},
        {111, "Sara", 53, 74.3, 4.80, "Monthly"},
        {112, "Amna", 31, 80.3, 3.80, "Monthly"},
        {113, "Areeba", 20, 54.3, 4.80, "Monthly"},
        {114, "Omer", 40, 69.3, 3.80, "Monthly"},
        {115, "Ayesha", 25, 67.3, 5.80, "Monthly"}
    };

    for (int i = 0; i < 15; i++) 
        members[i] = temp[i];
}

// BUFFER FIX

void clearBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

// STRING SAFE INPUT

void inputString(char *print, char *str, int size) {
    printf("%s", print);
    fgets(str, size, stdin);
    str[strcspn(str, "\n")] = 0;
}

// DATA VALIDATION - if given id already exists or not

int isUniqueID(int id) {
    for (int i = 0; i < count; i++) {
        if (members[i].id == id)
            return 0;
    }
    return 1;
}

int inputPositiveInt(char text[]) {
    int x;
    do {
        printf("%s", text); 
        scanf("%d", &x);
        clearBuffer();
        if (x <= 0)
            printf("Invalid input! Enter a positive value.\n");
    } while (x <= 0);
    return x;
}

float inputPositiveFloat(char text[]) {
    float x;
    do {
        printf("%s", text);
        scanf("%f", &x);
        clearBuffer();
        if (x <= 0)
            printf("Invalid input! Enter a positive value.\n");
    } while (x <= 0);
    return x;
}

// ADDING MEMBER

void addMember() {
    int id;

    printf("\nEnter Member ID: ");
    scanf("%d", &id);
    clearBuffer();

    while (!isUniqueID(id)) {
        printf("ID already exists! Enter a different ID: ");
        scanf("%d", &id);
        clearBuffer();
    }

    members[count].id = id;

    inputString("Enter Name: ", members[count].name, 50);
    members[count].age = inputPositiveInt("Enter Age: ");
    members[count].weight = inputPositiveFloat("Enter Weight: ");
    members[count].height = inputPositiveFloat("Enter Height: ");
    inputString("Enter Plan (montly/yearly): ", members[count].plan, 30);

    count++;

    printf("\nMember added successfully!\n");
}

// DISPLAY MEMBERS

void displayMembers() {
    if (count == 0) {
        printf("\nNo members available.\n");
        return;
    }

    printf("\n-- Member List --\n");

    for (int i = 0; i < count; i++) {
        printf("\nID: %d", members[i].id);
        printf("\nName: %s", members[i].name);
        printf("\nAge: %d", members[i].age);
        printf("\nWeight: %.2f", members[i].weight);
        printf("\nHeight: %.2f", members[i].height);
        printf("\nPlan: %s", members[i].plan);
        printf("\n- - - - - - - - - - - - - - -");
    }
}

// SEARCH MEMBER

void searchMember() {
    int id;
    printf("\nEnter ID to search: ");
    scanf("%d", &id);
    clearBuffer();

    for (int i = 0; i < count; i++) {
        if (members[i].id == id) {
            printf("\n-- Member Found --\n");
            printf("Name: %s\n", members[i].name);
            printf("Age: %d\n", members[i].age);
            printf("Weight: %.2f\n", members[i].weight);
            printf("Height: %.2f\n", members[i].height);
            printf("Plan: %s\n", members[i].plan);
            return;
        }
    }

    printf("\nMember not found.\n");
}

// UPDATE ALL

void updateMember() {
    int id;
    printf("\nEnter ID to update: ");
    scanf("%d", &id);
    clearBuffer();

    for (int i = 0; i < count; i++) {
        if (members[i].id == id) {
            printf("\nUpdating %s...\n", members[i].name);

            inputString("Enter new Name: ", members[i].name, 50);
            members[i].age = inputPositiveInt("Enter new Age: ");
            members[i].weight = inputPositiveFloat("Enter new Weight: ");
            members[i].height = inputPositiveFloat("Enter new Height: ");
            inputString("Enter new Plan (monthly/yearly): ", members[i].plan, 30);

            printf("\nMember details updated!\n");
            return;
        }
    }

    printf("\nMember not found.\n");
}

// UPDATE PLAN ONLY 

void updatePlan() {
    int id;
    printf("\nEnter ID to update plan: ");
    scanf("%d", &id);
    clearBuffer();

    for (int i = 0; i < count; i++) {
        if (members[i].id == id) {
            inputString("Enter new plan (monthly/yearly): ", members[i].plan, 30);
            printf("\nPlan updated successfully!\n");
            return;
        }
    }

    printf("\nMember not found.\n");
}

// DELETE A MEMBER

void deleteMember() {
    int id;
    printf("\nEnter ID to delete: ");
    scanf("%d", &id);
    clearBuffer();

    for (int i = 0; i < count; i++) {
        if (members[i].id == id) {

            for (int j = i; j < count - 1; j++)
                members[j] = members[j + 1];

            count--;

            printf("\nMember deleted!\n");
            return;
        }
    }

    printf("\nMember not found.\n");
}

// MAIN MENU
int main() {
    int choice;

    DefaultMembers();

    do {
        printf("\n--- Gym Membership System ---\n");
        printf("1. Add Member\n");
        printf("2. Display All Members\n");
        printf("3. Search Member\n");
        printf("4. Update All Details\n");
        printf("5. Update Plan Only\n");
        printf("6. Delete Member\n");
        printf("7. Total Members\n");
        printf("8. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        clearBuffer();

        switch (choice) {
            case 1: addMember(); break;
            case 2: displayMembers(); break;
            case 3: searchMember(); break;
            case 4: updateMember(); break;
            case 5: updatePlan(); break;
            case 6: deleteMember(); break;
            case 7: printf("\nTotal Members: %d\n", count); break;
            case 8: printf("\nExiting...\n"); break;
            default: printf("\nInvalid choice!\n");
        }

    } while (choice != 8);

    return 0;
}



