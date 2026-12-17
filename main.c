#include <stdio.h>
#include <stdbool.h>
#include <string.h>

int main() {

    // MAD LIBS GAME

    char noun[50] = "";
    char verb[50] = "";
    char adjective1[50] = "";
    char adjective2[50] = "";
    char adjective3[50] = "";

    printf("Welcome to the Mad Libs Game!\n");
    printf("Enter an adjective (description): ");
    fgets(adjective1, sizeof(adjective1), stdin);
    adjective1[strcspn(adjective1, "\n")] = 0; // Remove newline character


    printf("Enter a noun (animal or person): ");
    fgets(noun, sizeof(noun), stdin);
    noun[strcspn(noun, "\n")] = 0; // Remove newline character

    printf("Enter an adjective: ");
    fgets(adjective2, sizeof(adjective2), stdin);
    adjective2[strcspn(adjective2, "\n")] = 0; // Remove newline character
    printf("Enter a verb (ending with ing): ");
    fgets(verb, sizeof(verb), stdin);
    verb[strcspn(verb, "\n")] = 0; // Remove newline character

    printf("Enter an adjective: ");
    fgets(adjective3, sizeof(adjective3), stdin);
    adjective3[strcspn(adjective3, "\n")] = 0; // Remove newline character


    printf("%s\n", noun);
    printf("%s\n", adjective1);
    printf("%s\n", adjective2);
    printf("%s\n", verb);
    printf("%s\n", adjective3);

    printf("Once upon a time, there was a %s %s who loved %s. One day, while %s, they discovered a %s treasure!\n", adjective1, noun, verb, verb, adjective3);

    printf("Today I went to a %s zoo. \n", adjective1);
    printf("In an exhibit, I saw a %s. \n", noun);
    printf("%s was %s and %s! \n", noun, adjective2, verb);
    printf("I was %s! \n", adjective3);
    printf("I couldn't believe my eyes! \n");

    return 0;
}