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

int get_adaptive_complex(stacks_s *sa)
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

int isint(char *str)
{
    (void)str;
    // int len;
    // int i;
    // int verif;

    // //len = 0;
    // verif = 1;
    // i = 0;
    // if (str[i] == '-')
    // {
    //     i++;
    // }
    // while (str[i])
    // {
    //     if (str[i] < '0' || str[i] > '9')
    //         verif = 0;
    //     i++;
    // }
    return (0);
}

int isvalid(char *str)
{
    (void)str;
    return (0);
}
