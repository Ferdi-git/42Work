/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mainc.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 12:50:08 by fmourett          #+#    #+#             */
/*   Updated: 2026/12/15 12:16:40 by fmourett         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int Error()
{
    write(1, "Error\n", 6);
    return (0);
}

int test_single_argv(char *str)
{
    
}

// -1 Error 1 simple 2 medium 3 complex 4 bench
int is_get_flag(char * str, stacks_s *stacks)
{
    if(ft_cmp(str, "--simple") == 0)
    {
        stacks->complexity = 1;
        return 1;
    }
    if(ft_cmp(str, "--medium") == 0)
    {
        stacks->complexity = 2;
        return 3;
    }
    if(ft_cmp(str, "--complex") == 0)
    {
        stacks->complexity = 1;
        return 1;
    }
    if(ft_cmp(str, "--adaptive") == 0)
        return get_adaptive_complex();
    if(ft_cmp(str, "--bench") == 0)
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
    i = 0;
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
    stacks = malloc(sizeof(stacks_s));
    *stacks->stack_a = malloc(sizeof(char)* c);
    *stacks->stack_b = malloc(sizeof(char)* c);

    stacks->size_a = c;
	stacks->size_b = 0;

    
    c = 0;
    i = 0;
    while(argv[i])
    {
        if(//isint))
        {
            *stacks->stack_a[c] = atoi(argv[i]);
            c++;
        }
        i++;
    }


}

int   get_comp_funct(stacks_s stack)
{
    switch(stack.complexity)
    {
        case 0:
            return NULL;
        case 1:
            return ft_insertionsort;
        case 2:
            return NULL;
        case 3:
            return ft_radix_sort;
    }
    return ft_radix_sort;
}

int	main(int argc, char **argv)
{
    int complexity;
	stacks_s stacks;
    void (*sort_funct)(stacks_s *);

    if(argc == 1)
    {
        return;
    }
        //0 cest quand erreur ou pas ? dans main

    if(parse(argv, &stacks) == -1)
        return 0;
    
    sort_funct = get_comp_funct(stacks);
    sort_funct(&stacks);

	//PARSE ARGV
	//loop |
	//     V

	//DO ACTION
	return (0);
}
