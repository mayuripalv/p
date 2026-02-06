#include <unistd.h>

void ft_swap(int *a, int *b)
{
    int temp;

    temp = *a; // Store the value at address a in temp
    *a = *b;   // Assign the value at address b to address a
    *b = temp; // Assign the value stored in temp to address b
}