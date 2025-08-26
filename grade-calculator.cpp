#include <stdio.h>

int main() {
    int score;
    char grade;

    // Step 1: Input score
    printf("Enter your score (0 - 100): ");
    scanf("%d", &score);

    // Step 1: Calculate grade using ternary operator
    grade = (score >= 90) ? 'A' :
            (score >= 80) ? 'B' :
            (score >= 70) ? 'C' :
            (score >= 60) ? 'D' : 'F';

    printf("Your grade is %c. ", grade);

    // Step 2: Additional comments using switch-case
    switch (grade) {
        case 'A':
            printf("Excellent work!");
            break;
        case 'B':
            printf("Well done!");
            break;
        case 'C':
            printf("Good job!");
            break;
        case 'D':
            printf("You Passed, but you could do better.");
            break;
        case 'F':
            printf("Sorry, you failed.");
            break;
        default:
            printf("Invalid grade.");
    }

    // Step 3: Eligibility Check using if-else
    if (grade == 'A' || grade == 'B' || grade == 'C' || grade == 'D') {
        printf(" You are eligible for the next level.\n");
    } else {
        printf(" Please try again next time.\n");
    }

    return 0;
}
