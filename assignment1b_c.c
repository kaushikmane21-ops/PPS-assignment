/*
 * Assignment 1B - AI Coding Tutor: Logical Error Debugging
 * Author  : Kaushik P. Mane | Roll No: 89 | Branch: AI-ML (Div F)
 * Repo    : https://github.com/kaushikmane21-ops/PPS-assignment
 *
 * Fix applied (from buggy snippet):
 *   - Replaced assignment operator `=` with comparison operator `>=`
 *     (`if (studentMarks = 40)` always evaluated to true).
 * Enhancements:
 *   - Updated test value to 38 and displays exact marks needed to pass.
 */
#include <stdio.h>

int main(void) {
    int studentMarks = 38;
    const int passMarks = 40;

    printf("=== Student Result Checker ===\n");
    printf("Marks Obtained : %d / 100\n", studentMarks);
    printf("Passing Marks  : %d / 100\n", passMarks);

    if (studentMarks >= passMarks) {
        printf("Result         : PASSED\n");
    } else {
        printf("Result         : FAILED (short by %d marks)\n", passMarks - studentMarks);
    }

    return 0;
}
