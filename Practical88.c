/*
An ATM allows at most 3 attempts to enter the correct PIN. Read the correct PIN, followed by the PINs the user enters. Using a do-while loop, keep reading entered PINs until either the correct PIN is entered or 3 attempts have been used. Stop reading as soon as one of these happens.   Input Format: The first line contains the correct PIN P. The second line contains the PINs entered by the user, separated by spaces (at least as many as are needed: the loop stops at the correct PIN or after 3 attempts). 
  */

#include <stdio.h>

int main()
{
    int correctPIN, enteredPIN;
    int attempts = 0;

    scanf("%d", &correctPIN);

    do
    {
        scanf("%d", &enteredPIN);
        attempts++;

        if(enteredPIN == correctPIN)
        {
            printf("Correct PIN");
            break;
        }

    } while(attempts < 3);

    if(attempts == 3 && enteredPIN != correctPIN)
    {
        printf("Maximum attempts reached");
    }

    return 0;
}
