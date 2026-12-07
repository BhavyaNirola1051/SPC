/*
 * Experiment 15
 * Question: Write the following programs using switch case statement: (i) To check that an input alphabet is vowel or consonant (ii) To check whether a number is positive, negative or zero.
 */

#include <stdio.h>
#include <ctype.h>

int main()
{
    char ch;
    int n;

    /* (i) Vowel or consonant */
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);
    if (isalpha(ch)) {
        switch (tolower(ch)) {
            case 'a': case 'e': case 'i': case 'o': case 'u':
                printf("%c is a Vowel\n", ch); break;
            default:
                printf("%c is a Consonant\n", ch);
        }
    } else
        printf("Not an alphabet\n");

    /* (ii) Positive, negative or zero */
    printf("\nEnter a number: ");
    scanf("%d", &n);
    switch ((n > 0) - (n < 0)) {
        case  1: printf("%d is Positive\n", n); break;
        case -1: printf("%d is Negative\n", n); break;
        case  0: printf("The number is Zero\n");
    }
    return 0;
}
