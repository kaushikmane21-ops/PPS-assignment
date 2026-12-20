/*
 * Assignment 2 - Writing & Reading Your First File
 * Author  : Kaushik P. Mane | Roll No: 89 | Branch: AI-ML (Div F)
 * Repo    : https://github.com/kaushikmane21-ops/PPS-assignment
 *
 * Objective: Create a text file, write structured student info using fprintf(),
 *            and read it back line-by-line using fgets().
 * Enhancements:
 *   - Uses scanset ` %49[^\n]` so full names with spaces are stored safely.
 *   - Includes Branch field and saves to `student_profile.txt`.
 */
#include <stdio.h>

int main(void) {
    int rollNo = 0;
    char fullName[50];
    char branch[20];

    /* STEP 1: WRITE STUDENT PROFILE TO FILE */
    FILE *file = fopen("student_profile.txt", "w");
    if (file == NULL) {
        printf("Error: Could not open 'student_profile.txt' for writing.\n");
        return 1;
    }

    printf("=== Write Student Profile ===\n");
    printf("Enter Roll Number: ");
    if (scanf("%d", &rollNo) != 1) {
        printf("Invalid roll number input.\n");
        fclose(file);
        return 1;
    }

    printf("Enter Full Name: ");
    scanf(" %49[^\n]", fullName);

    printf("Enter Branch: ");
    scanf(" %19[^\n]", branch);

    fprintf(file, "Roll Number : %d\n", rollNo);
    fprintf(file, "Full Name   : %s\n", fullName);
    fprintf(file, "Branch      : %s\n", branch);
    fclose(file);

    printf("\nProfile saved to 'student_profile.txt' successfully!\n\n");

    /* STEP 2: READ STUDENT PROFILE BACK FROM FILE */
    file = fopen("student_profile.txt", "r");
    if (file == NULL) {
        printf("Error: Could not open 'student_profile.txt' for reading.\n");
        return 1;
    }

    printf("=== Reading 'student_profile.txt' ===\n");
    char buffer[128];
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }

    fclose(file);
    return 0;
}
