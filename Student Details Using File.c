#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int roll;
    char name[50];
} MasterStruct;

typedef struct {
    int roll;
    char code;   // 'A' for Add, 'D' for Delete
} TransStruct;

// Function to create master file (text)
void createMasterFile() {
    MasterStruct s[3] = {
        {101, "Alice"},
        {103, "Bob"},
        {105, "Carol"}
    };

    FILE *fmptr = fopen("master.txt", "w");
    if (!fmptr) { printf("Error creating master file!\n"); exit(1); }

    for (int i = 0; i < 3; i++) {
        fprintf(fmptr, "%d %s\n", s[i].roll, s[i].name);
    }

    fclose(fmptr);
}

// Function to create transaction file (text)
void createTransFile() {
    TransStruct t[3] = {
        {102, 'A'},  // Add new student 102
        {103, 'D'},  // Delete student 103
        {106, 'A'}   // Add new student 106
    };

    FILE *ftptr = fopen("trans.txt", "w");
    if (!ftptr) { printf("Error creating transaction file!\n"); exit(1); }

    for (int i = 0; i < 3; i++) {
        fprintf(ftptr, "%d %c\n", t[i].roll, t[i].code);
    }

    fclose(ftptr);
}

// Function to update master file according to transactions (text)
void updateMasterFile() {
    FILE *fmptr = fopen("master.txt", "r");
    FILE *ftptr = fopen("trans.txt", "r");
    FILE *fuptr = fopen("updated.txt", "w");

    if (!fmptr || !ftptr || !fuptr) { printf("Error opening files!\n"); exit(1); }

    MasterStruct master;
    TransStruct trans;

    int masrd = fscanf(fmptr, "%d %s", &master.roll, master.name);
    int transrd = fscanf(ftptr, "%d %c", &trans.roll, &trans.code);

    while (masrd == 2 && transrd == 2) {
        if (master.roll < trans.roll) {
            fprintf(fuptr, "%d %s\n", master.roll, master.name);
            masrd = fscanf(fmptr, "%d %s", &master.roll, master.name);
        } else if (master.roll > trans.roll) {
            if (trans.code == 'A') {
                MasterStruct newStudent;
                newStudent.roll = trans.roll;
                printf("Enter name for new student (roll %d): ", newStudent.roll);
                scanf("%s", newStudent.name);
                fprintf(fuptr, "%d %s\n", newStudent.roll, newStudent.name);
            }
            transrd = fscanf(ftptr, "%d %c", &trans.roll, &trans.code);
        } else { // Equal rolls
            if (trans.code == 'A') {
                // Duplicate add, keep existing
                fprintf(fuptr, "%d %s\n", master.roll, master.name);
            }
            // If 'D', skip writing
            masrd = fscanf(fmptr, "%d %s", &master.roll, master.name);
            transrd = fscanf(ftptr, "%d %c", &trans.roll, &trans.code);
        }
    }

    // Copy remaining master records
    while (masrd == 2) {
        fprintf(fuptr, "%d %s\n", master.roll, master.name);
        masrd = fscanf(fmptr, "%d %s", &master.roll, master.name);
    }

    // Add remaining 'A' transactions
    while (transrd == 2) {
        if (trans.code == 'A') {
            MasterStruct newStudent;
            newStudent.roll = trans.roll;
            printf("Enter name for new student (roll %d): ", newStudent.roll);
            scanf("%s", newStudent.name);
            fprintf(fuptr, "%d %s\n", newStudent.roll, newStudent.name);
        }
        transrd = fscanf(ftptr, "%d %c", &trans.roll, &trans.code);
    }

    fclose(fmptr);
    fclose(ftptr);
    fclose(fuptr);

    printf("\nUpdated file created successfully as updated.txt\n");
}

// Function to display updated file
void displayUpdatedFile() {
    FILE *fuptr = fopen("updated.txt", "r");
    if (!fuptr) { printf("Error opening updated file!\n"); exit(1); }

    MasterStruct m;
    printf("\n--- Updated Master File ---\n");
    printf("%-10s %-20s\n", "Roll", "Name");
    printf("--------------------------\n");

    while (fscanf(fuptr, "%d %s", &m.roll, m.name) == 2) {
        printf("%-10d %-20s\n", m.roll, m.name);
    }

    fclose(fuptr);
}

int main() {
    createMasterFile();
    createTransFile();
    updateMasterFile();
    displayUpdatedFile();
    return 0;
}
