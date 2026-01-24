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

    while (fgets(buff, sizeof(buff), fptr) != NULL)
    {

        int buff_size = strlen(buff) - 1;
        char *new_buff = buff;
        new_buff++;
        int int_buff = atoi(new_buff);

        if (buff[0] == 'R')
        {
            sum = sum + int_buff;

            if (sum == 0)
            {
                counter++;
                printf("Rsum: COUNTER = %d\n", int_buff, sum, counter);
            }
            else if (sum < 0 || sum > 99)
            {
                counter = goRight(int_buff, sum, counter);
            }
            else
            {
                printf("Direita: int_buff: %d e sum = %d\n", int_buff, sum);
            }
        }
        else if (buff[0] == 'L')
        {
            sum = sum - int_buff;

            if (sum == 0)
            {
                counter++;
                printf("Lsum: COUNTER = %d\n", counter);
            }
            else if (sum < 0 || sum > 99)
            {
                counter = goLeft(int_buff, sum, counter);
            }
            else
            {
                printf("Esquerda: int_buff: %d e sum = %d\n", int_buff, sum);
            }
        }
    }

    fclose(fptr);
    return 0;
}

int goRight(int num, int sum, int counter)
{

    int rest = sum % 100;
    if (rest == 0)
    {
        counter++;
        printf("goRight: int_buff: %d , sum = %d e counter = %d\n", num, rest, counter);
    }
    else if (rest > 0)
    {
        printf("goRight: int_buff: %d , sum = %d\n", num, rest);
    }
    return counter;
}

int goLeft(int num, int sum, int counter)
{

    int rest = sum % 100;
    if (rest == 0)
    {
        counter++;
        printf("goLeft: int_buff: %d , sum = %d e counter = %d\n", num, rest, counter);
    }
    else if (rest > 0)
    {
        printf("goLeft: int_buff: %d , sum = %d\n", num, rest);
    }

    return counter;
}