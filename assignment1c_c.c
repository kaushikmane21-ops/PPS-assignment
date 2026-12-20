/*
 * Assignment 1C - AI Coding Tutor: Infinite Loop Debugging
 * Author  : Kaushik P. Mane | Roll No: 89 | Branch: AI-ML (Div F)
 * Repo    : https://github.com/kaushikmane21-ops/PPS-assignment
 *
 * Fix applied (from buggy snippet):
 *   - Replaced `countdown++` with `countdown--` so the loop condition
 *     `countdown > 0` eventually becomes false and terminates cleanly.
 * Enhancements:
 *   - Updated starting value to 6 and reports total iterations completed.
 */
#include <stdio.h>

int main(void) {
    int countdown = 6;
    int steps = 0;

    printf("=== Launch Countdown Timer ===\n");
    while (countdown > 0) {
        printf("T-minus %d...\n", countdown);
        countdown--;
        steps++;
    }

    printf("Lift off! Completed %d countdown steps.\n", steps);
    return 0;
}
