/*
** EPITECH PROJECT, 2025
** day05
** File description:
** day05
*/

#include <stdio.h>
#include <limits.h>

int my_compute_power_it(int nb, int p)
{
    int result;

    result = 1;
    if (p < 0){
        return 0;
    }
    while (p >= 1){
        result = result * nb;
        p--;
    }
    return (result);
}
