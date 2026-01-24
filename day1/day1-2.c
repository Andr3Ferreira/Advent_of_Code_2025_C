#include <stdio.h>
#include <stdlib.h>
#include <string.h>
FILE *fptr;

int goRight(int, int, int), goLeft(int, int, int);

int main()
{
    fptr = fopen("day1Input.txt", "r");
    if (fptr == NULL)
    {
        printf("Error opening file!");
        return 1; // Exit the program or handle the error
    }

    char buff[9];
    int counter = 0;
    int sum = 50;
    printf("The dial starts by pointing at %d.\n", sum);

    // While there's another line in the buffer:
    while (fgets(buff, sizeof(buff), fptr) != NULL)
    {

        // Captures the value of each line and converts to integer
        int buff_size = strlen(buff) - 1;
        char *new_buff = buff;
        new_buff++;
        int int_buff = atoi(new_buff);

        // If first char in the buff is "R"
        if (buff[0] == 'R')
        {
            int nSum = sum + int_buff;

            // For each item in the distance between original "sum" and final "nSum":
            for (int i = sum + 1; i <= nSum; i++)
            {
                // If the item (sum) is == 0, increase counter
                if (i == 0)
                {
                    counter++;
                }
                // If item is exactly divisible by 100 (touching "0"), increase counter
                else if (i % 100 == 0)
                {
                    counter++;
                }
            }
            // The previous sum becomes the nSum
            sum = nSum;
        }
        // If first char in the buff is "L"
        else if (buff[0] == 'L')
        {
            int nSum = sum - int_buff;

            // For each item in the distance between original "sum" and final "nSum":
            for (int i = sum - 1; i >= nSum; i--)
            {
                // If the item (sum) is == 0, increase counter
                if (i == 0)
                {
                    counter++;
                }
                // If item is exactly divisible by 100 (touching "0"), increase counter
                else if (i % 100 == 0)
                {
                    counter++;
                }
            }
            // The previous sum becomes the nSum
            sum = nSum;
        }
    }
    // Show us the counter total
    printf("COUNTER TOTAL: %d\n", counter);
    // Close file and finished program
    fclose(fptr);
    return 0;
}
