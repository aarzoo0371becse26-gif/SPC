/*
Write a menu driven program to show the use of in-built string functions like strlen, strcat, strcpy, strcmp, strrev etc.
  */
/* Write a menu driven program to show the use of in-built string functions like strlen, strcat, strcpy, strcmp, strrev etc. */

#include <stdio.h>
#include <string.h>

#define MAX_LEN 200

/* Helper to reverse a string portably across standard C compilers (GCC/Clang/MSVC) */
void reverseString(char str[]) {
    size_t len = strlen(str);
    for (size_t i = 0; i < len / 2; i++) {
        char temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
}

/* Clears leftover characters up to newline after scanf */
void clearInputBuffer(void) {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
        /* discard */
    }
}

/* Reads a line safely into buf (up to size - 1 chars) */
void readLine(const char *prompt, char *buf, size_t size) {
    printf("%s", prompt);
    if (fgets(buf, (int)size, stdin) != NULL) {
        buf[strcspn(buf, "\n")] = '\0'; /* strip trailing newline */
    } else {
        buf[0] = '\0';
    }
}

int main(void) {
    int choice;
    char str1[MAX_LEN] = "";
    char str2[MAX_LEN] = "";
    char dest[MAX_LEN] = "";
    char chTarget;

    do {
        printf("\n================ String Functions Menu ================\n");
        printf("1. String Length (strlen)\n");
        printf("2. String Concatenate (strcat)\n");
        printf("3. String Copy (strcpy)\n");
        printf("4. String Compare (strcmp)\n");
        printf("5. Reverse String (in-place reversal / strrev equivalent)\n");
        printf("6. Find First Character Occurrence (strchr)\n");
        printf("7. Exit\n");
        printf("Enter your choice (1-7): ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Please enter a number between 1 and 7.\n");
            clearInputBuffer();
            continue;
        }
        clearInputBuffer();

        switch (choice) {
            case 1: {
                readLine("Enter a string: ", str1, sizeof(str1));
                printf("Length of \"%s\" (strlen) = %zu\n", str1, strlen(str1));
                break;
            }
            case 2: {
                readLine("Enter first string: ", str1, sizeof(str1));
                readLine("Enter second string to append: ", str2, sizeof(str2));

                strcpy(dest, str1);
                if (strlen(dest) + strlen(str2) < sizeof(dest)) {
                    strcat(dest, str2);
                    printf("Concatenated string (strcat) = \"%s\"\n", dest);
                } else {
                    printf("Error: Combined string exceeds buffer size (%d).\n", MAX_LEN - 1);
                }
                break;
            }
            case 3: {
                readLine("Enter source string: ", str1, sizeof(str1));
                strcpy(dest, str1);
                printf("Copied into destination (strcpy) = \"%s\"\n", dest);
                break;
            }
            case 4: {
                readLine("Enter first string: ", str1, sizeof(str1));
                readLine("Enter second string: ", str2, sizeof(str2));

                int cmp = strcmp(str1, str2);
                if (cmp == 0) {
                    printf("Result (strcmp): \"%s\" is equal to \"%s\" (0)\n", str1, str2);
                } else if (cmp < 0) {
                    printf("Result (strcmp): \"%s\" comes before \"%s\" (%d)\n", str1, str2, cmp);
                } else {
                    printf("Result (strcmp): \"%s\" comes after \"%s\" (%d)\n", str1, str2, cmp);
                }
                break;
            }
            case 5: {
                readLine("Enter a string to reverse: ", str1, sizeof(str1));
                reverseString(str1);
                printf("Reversed string = \"%s\"\n", str1);
                break;
            }
            case 6: {
                readLine("Enter a string: ", str1, sizeof(str1));
                printf("Enter character to search (strchr): ");
                if (scanf(" %c", &chTarget) == 1) {
                    clearInputBuffer();
                    char *found = strchr(str1, chTarget);
                    if (found != NULL) {
                        printf("Character '%c' found at index %td (substring: \"%s\")\n",
                               chTarget, found - str1, found);
                    } else {
                        printf("Character '%c' not found in \"%s\".\n", chTarget, str1);
                    }
                } else {
                    clearInputBuffer();
                    printf("Invalid character input.\n");
                }
                break;
            }
            case 7:
                printf("Exiting program.\n");
                break;
            default:
                printf("Invalid choice! Please select an option from 1 to 7.\n");
                break;
        }
    } while (choice != 7);

    return 0;
}
