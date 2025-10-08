#include <stdio.h>

int main()
{
    char ch;
    FILE *ptr1;
    FILE *ptr2;

    // Open the file in read mode
    ptr1 = fopen("vaibhav1.txt", "r");
    ptr2 = fopen("vaibhav2.txt", "w");

    // Check if file is successfully opened
    if (ptr1 == NULL)
    {
        printf("Could not open file\n");
        return 1; // Exit if the file couldn't be opened
    }
    if (ptr2 == NULL)
    {
        printf("Could not open file\n");
        return 1; // Exit if the file couldn't be opened
    }

    // Read and print characters until the end of the file (EOF)
    while (1)//while ((ch = fgetc(ptr1)) != EOF)
    {
        ch = fgetc(ptr1); // Read a character from the file
        if (ch == EOF)
        {
            break; // End of file reached, break out of the loop
        }
        else
        {
            fprintf(ptr2, "%c", ch);
            fprintf(ptr2, "%c", ch);

            printf("%c", ch); // Print the character
        }
    }
    // Close the file after reading
    fclose(ptr1);
    fclose(ptr2);

    return 0;
}
