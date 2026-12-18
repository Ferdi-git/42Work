/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mainc.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ltalpain <ltalpain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 12:50:08 by fmourett          #+#    #+#             */
/*   Updated: 2026/12/18 11:33:41 by ltalpain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// -1 = Error; 0 = set_complexity; 1 = bench
int is_get_flag(char * str, stacks_s *stacks)
{
    if(ft_memcmp(str, "--simple", 9) == 0)
    {
        stacks->complexity = 1;
        return 0;
    }
    if(ft_memcmp(str, "--medium", 9)  == 0)
    {
        stacks->complexity = 2;
        return 0;
    }
    if(ft_memcmp(str, "--complex", 10) == 0)
    {
        stacks->complexity = 3;
        return 0;
    }
    if(ft_memcmp(str, "--adaptive", 11) == 0)
    {
        stacks->complexity = 4;
        return 0;
    }
    if(ft_memcmp(str, "--bench", 8) == 0)
    {
        stacks->benchmode = 1;
        return 1;
    }
    return -1;
}

void simplify_stack(stacks_s *sa)
{
    int i;
    int j;
    int count;
    int *cpy_stck;

    cpy_stck = malloc(sa->size_a * sizeof(int));
    if (!cpy_stck)
        return;

    i = 0;
    while (i < sa->size_a)
    {
        count = 0;
        j = 0;
        while (j < sa->size_a)
        {
            if (sa->stack_a[j] < sa->stack_a[i])
                count++;
            j++;
        }
        cpy_stck[i] = count;
        i++;
    }

    i = 0;
    while (i < sa->size_a)
    {
        sa->stack_a[i] = cpy_stck[i];
        i++;
    }
    free(cpy_stck);
}

int check_stack_double(stacks_s *sa)
{
    int i;
    int y;

    i = 0;
    while (i < sa->size_a)
    {
        y = i + 1;
        while (y < sa->size_a)
        {
            if (sa->stack_a[i] == sa->stack_a[y])
                return (-1);
            y++;
        }
        i++;
    }
    return (0);
}

int check_arg_double(char **argv, int i)
{
    char* basestr;

    basestr = argv[i];
    i++;
    while(argv[i])
    {
        if (ft_memcmp(argv[i], basestr, ft_strlen(argv[i]) + 1) == 0)
            return (-1);
        i++;
    }
    return (0);
}

// -1 Error 1 simple 2 medium 3 complex
int    parse(char **argv, stacks_s *stacks)
{
    int i;
    int count;
    int complexity;

    count = 0;
    complexity = 0;
    i = 1;
    while(argv[i])
    {
        complexity = stacks->complexity;
        if(check_arg_double(argv, i) == -1)
            return -1;        
        if(stacks->benchmode == 1 && is_get_flag(argv[i], stacks) == 1)
            return -1;
        if(complexity != 0 && is_get_flag(argv[i], stacks) == 0)
            return -1;
        if (isvalidint(argv[i]))
            count++;
        if(!isvalidint(argv[i]) && is_get_flag(argv[i], stacks) == -1)
            return -1;
        i++;
    }
    stacks->size_a = count;
	stacks->size_b = 0;
    count = stacks->size_a - 1;
    i = 0;
    while(argv[i])
    {
        if(isvalidint(argv[i]))
        {
            stacks->stack_a[count] = ft_atoi(argv[i]);
            count--;
        }
        i++;
    }
    if (check_stack_double(stacks) == -1)
        return (-1);
    stacks->disorder = ft_compute_disorder(stacks,100);
    return 0;
}

t_sort get_comp_funct(stacks_s * stack)
{
    if(stack->complexity == 0 || stack->disorder == 0)
        return NULL;
    if (stack->size_a <= 5)
        return (simple);
    if(stack->complexity == 1)
        return ft_insertionsort;
    if(stack->complexity == 2)
        return ft_radix_sort; //ATTENTION c'est que le temps de remplacer par medium sort 
    if(stack->complexity == 3)
        return ft_radix_sort;
    
    return ft_radix_sort;
}

void init_var(stacks_s * stack)
{
    int i;
    
	stack->size_a = 0;
	stack->size_b = 0;
	stack->complexity = 0;
	stack->benchmode = 0;
    stack->adaptative = 0;
	stack->ops[TOTAL_OPS] = 0;
    i = 0;
    while(stack->ops[i])
    {
        stack->ops[i] = 0;
        i++;
    }
}

int	main(int argc, char **argv)
{
	stacks_s stacks;
    t_sort sort_funct;
    if(argc == 1)
    {
        return 1;
    }
    //0 cest quand erreur ou pas ? dans main

    init_var(&stacks);
    if(parse(argv, &stacks) == -1)
        return 0;
    if(stacks.complexity == 4 || stacks.complexity == 0)
        stacks.complexity = get_adaptive_complex(&stacks);

    simplify_stack(&stacks);
    sort_funct = get_comp_funct(&stacks);
    stacks.disorder = ft_compute_disorder(&stacks, 10000);
    if (sort_funct != NULL)
        sort_funct(&stacks);
    if(stacks.benchmode == 1)
        benchmark_print(&stacks);
    return (0);
}
