/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mainc.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 12:50:08 by fmourett          #+#    #+#             */
/*   Updated: 2026/12/15 16:24:15 by fmourett         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int Error()
{
    write(1, "Error\n", 6);
    return (0);
}

// -1 Error 1 simple 2 medium 3 complex 4 bench
int is_get_flag(char * str, stacks_s *stacks)
{
    if(ft_memcmp(str, "--simple", 9) == 0)
    {
        stacks->complexity = 1;
        return 1;
    }
    if(ft_memcmp(str, "--medium", 8)  == 0)
    {
        stacks->complexity = 2;
        return 3;
    }
    if(ft_memcmp(str, "--complex", 8) == 0)
    {
        stacks->complexity = 3;
        return 1;
    }
    if(ft_memcmp(str, "--adaptive", 10) == 0)
    {
        stacks->complexity = 4;
        return 5;
    }
    if(ft_memcmp(str, "--bench", 8) == 0)
    {
        stacks->benchmode = 1;
        return 4;
    }
    return -1;
}

int check_double(char **argv, int i)
{
    char* basestr;

    basestr = argv[i];
    i++;
    while(argv[i])
    {
        if (argv[i] == basestr)
            return (-1);
        i++;
    }
    return (0);
}

// -1 Error 1 simple 2 medium 3 complex
int    parse(char **argv, stacks_s *stacks)
{
    int i;
    int c;

    c = 0;
    i = 1;
    while(argv[i])
    {
        c = stacks->complexity;
        if(check_double(argv, i) == -1)
            return -1;        
        if(stacks->benchmode == 1 && is_get_flag(argv[i], stacks) == 4)
            return -1;
        if(c != 0 && is_get_flag(argv[i], stacks) != 0 && is_get_flag(argv[i], stacks) != 4)
            return -1;
        //if is int
        //c+1;
        if(/*!int && */ is_get_flag(argv[i], stacks) == -1)
            return -1;

        i++;
    }
    stacks->size_a = c;
	stacks->size_b = 0;

    
    c = 0;
    i = 0;
    while(argv[i])
    {
        // if(//isint))
        // {
            stacks->stack_a[c] = atoi(argv[i]);
            c++;
        //}
        i++;
    }
    return 0;
}
t_sort get_comp_funct(stacks_s * stack)
{
    if(stack->complexity == 0)
        return NULL;
    if(stack->complexity == 1)
        return ft_insertionsort;
    if(stack->complexity == 2)
        return NULL;
    if(stack->complexity == 3)
        return ft_radix_sort;
    
    return ft_radix_sort;
}

int get_index_ops(char* str,stacks_s * stack)
{
    int i;
    i = 0;
    while(stack->nom_ops[i])
    {
        if(stack->nom_ops[i] == str)
            return i;
        i++;
    }
    return -1;
}

void init_var(stacks_s * stack)
{
    int i;
    
	stack->size_a = 0;
	stack->size_b = 0;
	stack->complexity = 0;
	stack->benchmode = 0;
	stack->total_ops = 0;
    stack->disorder = ft_compute_disorder(stack);
    i = 0;
    while(stack->nb_ops[i])
    {
        stack->nb_ops[i] = 0;
        i++;
    }
	stack->nom_ops[0] = "sa";
    stack->nom_ops[1] = "sb";
    stack->nom_ops[2] = "ss";
    stack->nom_ops[3] = "pa";
    stack->nom_ops[4] = "pb";
	stack->nom_ops[5] = "ra";
	stack->nom_ops[6] = "rb";
    stack->nom_ops[7] = "rr";
    stack->nom_ops[8] = "rra";
    stack->nom_ops[9] = "rrb";
    stack->nom_ops[10] = "rrr";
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

    if(parse(argv, &stacks) == -1)
        return 0;

    init_var(&stacks);

    if(stacks.complexity == 4)
        stacks.complexity = get_adaptive_complex(&stacks);
    sort_funct = get_comp_funct(&stacks);
    sort_funct(&stacks);

    if(stacks.benchmode == 1)
        benchmark_print(&stacks);

	return (0);
}
