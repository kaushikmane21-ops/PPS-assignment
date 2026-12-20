/*
 * Assignment 1A - AI Coding Tutor: Syntax Error Debugging
 * Author  : Kaushik P. Mane | Roll No: 89 | Branch: AI-ML (Div F)
 * Repo    : https://github.com/kaushikmane21-ops/PPS-assignment
 *
 * Fixes applied (from buggy snippet):
 *   1. Added missing semicolon after variable declaration `int studentAge;`
 *   2. Added address-of operator `&` in `scanf("%d", &studentAge)`
 * Enhancements:
 *   - Added input validation and clean formatted output banner.
 */
#include <stdio.h>

int main(void) {
    int studentAge = 0;

    printf("=== Student Age Verification ===\n");
    printf("Enter your age: ");

    if (scanf("%d", &studentAge) != 1 || studentAge < 0) {
        printf("Invalid input! Please enter a valid non-negative age.\n");
        return 1;
    }

    printf("Recorded age: %d years\n", studentAge);
    if (studentAge >= 18) {
        printf("Status: Eligible to vote.\n");
    } else {
        printf("Status: Minor (below voting age).\n");
    }

    return 0;
}
