/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mainc.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 12:50:08 by fmourett          #+#    #+#             */
/*   Updated: 2026/12/15 11:03:43 by fmourett         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int get_adaptive_conplex()
{
    //MAths go brrr find complexity bip boup

    //comment choisir quel fonction 
    // Low disorder: si c'est en dessous de 20(exclus)
    //Medium disorder : si c'est entre 20 et 50(exclus)
    //High disorder : si c'est au dessus de 50

    return (2);
}

int search_complex_flag(char **argv)
{
    int i;
    int r;

    r = 0;
    i = 0;
    while(argv[i])
    {
        if(ft_cmp(argv[i], "--simple") == 0)
            r = 1;
        if(ft_cmp(argv[i], "--medium") == 0)
            r = 2;
        if(ft_cmp(argv[i], "--complex") == 0)
            r = 3;
        if(ft_cmp(argv[i], "--adaptive") == 0)
            r = get_adaptive_conplex();
        if(r != 0)
            break;
        i++;
    }
    
    while(argv[i])
    {
        if(ft_cmp(argv[i], "--simple")  == 0|| ft_cmp(argv[i], "--medium")  == 0|| ft_cmp(argv[i], "--complex") == 0 || ft_cmp(argv[i], "--adaptive") == 0)
            r = -1;
        i++;
    }
    return (r);
}

int Error()
{
    write(1, "Error\n", 6);
    return (0);
}

int test_single_argv(char *str)
{
    
}


// -1 Error 1 simple 2 medium 3 complex
int    parse(char **argv, stacks_s *stacks)
{
    int i;
    int count;

    i = 1
    count = 0;
    while (argv[i])
    {
        if(test_single_argv(argv[i]) == -1)
            return -1;
        count ++;
        i++
    }

    st
   //no dup 
   //only int
   //no diff  
}

int	main(int argc, char **argv)
{
    int complexity;
	stacks_s stacks;

    if(argc == 1)
    {
        return;
    }
    complexity = search_complex_flag(argv);
    if(complexity == -1)
        return (Error());
        //0 cest quand erreur ou pas ? dans main

    if(parse(argv, &stacks) == -1)
        return 0;
    
)
    
	//PARSE ARGV
	//loop |
	//     V
	stacks.size_a = get_size(stacks.stack_a);
	stacks.size_b = get_size(stacks.stack_b);
	//DO ACTION
	return (0);
}
