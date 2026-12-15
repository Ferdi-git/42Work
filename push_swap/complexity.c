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

int get_adaptive_conplex(stacks_s *sa)
{
    int comp;

    comp = ft_compute_disorder(sa);
    if (comp == 0)
        return (0);
    else if (comp < 20)
        return (1);
    else if (comp < 50)
        return (2);
    else if (comp >= 50)
        return (3);
    return (-1);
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
