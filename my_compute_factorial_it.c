/*
** EPITECH PROJECT, 2025
** day05
** File description:
** day05
*/

#include <stdio.h>
#include <unistd.h>

int my_compute_factorial_it(int nb)
{
    int temp = 0;
    int temp2 = nb;

    if (nb > 12 || nb < 0){
        return (0);
    }
    if (nb == 0){
        return (1);
    }
    while (nb > 1) {
        temp = nb;
        if (temp2 == nb){
            nb--;
            temp2 = (temp * nb);
        } else {
            nb--;
            temp2 = (temp2 * nb);
        }
    }
    return temp2;
}
