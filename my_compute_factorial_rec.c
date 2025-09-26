/*
** EPITECH PROJECT, 2025
** day05
** File description:
** day05
*/

#include <stdio.h>
#include <unistd.h>

int my_compute_factorial_rec(int nb)
{
     if (nb == 0){
        return 1;
    }

    if(nb > 12 || nb < 0){
        return 0;
    }

    return nb * my_compute_factorial_rec(nb - 1);
}


int main(void)
{
    int result = my_compute_factorial_rec(5);
    printf("%i", result);
}
