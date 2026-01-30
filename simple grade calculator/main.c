#include <stdio.h>

/**
 * Project: Simple Grade Calculator
 * Author: [Your Name]
 * Description: C Program using Ternary Operators, Switch-Case, and If-Else.
 */

int main() {
    int score;
    char grade;

    // Get user input
    printf("Enter your score (0-100): ");
    scanf("%d", &score);

    // --- STEP 1: Grade Calculation (Using Ternary Operator) ---
    // This nested ternary logic assigns grades based on ranges.
    grade = (score >= 90) ? 'A' :
            (score >= 80) ? 'B' :
            (score >= 70) ? 'C' :
            (score >= 60) ? 'D' : 'F';

    printf("Your grade is %c. ", grade);

    // --- STEP 2: Additional Comment (Using Switch-case) ---
    switch (grade) {
        case 'A':
            printf("Excellent work! ");
            break;
        case 'B':
            printf("Well done. ");
            break;
        case 'C':
            printf("Good job. ");
            break;
        case 'D':
            printf("You passed, but you could do better. ");
            break;
        case 'F':
            printf("Sorry, you failed. ");
            break;
        default:
            printf("Invalid Input. ");
    }

    // --- STEP 3: Eligibility Check (Using If-Else) ---
    if (grade == 'A' || grade == 'B' || grade == 'C' || grade == 'D') {
        printf("You are eligible for the next level.\n");
    } else {
        printf("Please try again next time.\n");
    }

    return 0;
}
