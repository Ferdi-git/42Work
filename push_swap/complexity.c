#include "push_swap.h"

int ft_compute_disorder(stacks_s *sa)
{
    int mistakes;
    int total_pairs;
    int i;
    int y;

    i = 0;
    y = 0;
    while (i <= sa->size_a - 1)
    {
        y = i + 1;
        while(y <= sa->size_a - 1)
        {
            total_pairs++;
            if (sa->stack_a[i] > sa->stack_a[y])
                mistakes++;
            y++;
        }
        i++;
    }
    return ((mistakes * 100)/total_pairs);
}

int get_adaptive_conplex()
{
    //MAths go brrr find complexity bip boup

    //comment choisir quel fonction 
    // Low disorder: si c'est en dessous de 20(exclus)
    //Medium disorder : si c'est entre 20 et 50(exclus)
    //High disorder : si c'est au dessus de 50

    return (2);
}

// int main(void)
// {
//     #include <stdio.h>
//     static stacks_s sa;
//     add_top_a(12, &sa);
//     add_top_a(13, &sa);
//     add_top_a(14, &sa);
//     add_top_a(32, &sa);
//     add_top_a(145, &sa);
//     add_top_a(354, &sa);
//     printf("%d\n", sa.size_a);
//     printf("%d",ft_compute_disorder(&sa));
//     return 0;
// }
