#include <stdio.h>

int main(void)
{
    int marks;
    printf("Enter marks: ");
    scanf("%d", &marks);

    if (marks >= 50 && marks <= 100)
    {
        printf("You have passed!");
        printf("\nCongratulations!");
    }
    else if (marks >= 0 && marks < 50)
    {
        printf("You have failed!");
        printf("\nBetter luck next time!");
    }
    else
    {
        printf("Invalid marks entered!!!\nMarks should be between 0 and 100.");
    }

    return 0;
}
