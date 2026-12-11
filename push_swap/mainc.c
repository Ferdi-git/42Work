/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mainc.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 12:50:08 by fmourett          #+#    #+#             */
/*   Updated: 2026/12/11 13:50:42 by fmourett         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int get_adaptive_conplex()
{
    //MAths go brrr find complexity bip boup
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
        if(ft_cmp(argv[i], "--simple") || ft_cmp(argv[i], "--medium") || ft_cmp(argv[i], "--complex") || ft_cmp(argv[i], "--adaptive"))
            r = -1;
        i++;
    }
    return (r);
}

void Error()
{
    write(1, "Error\n", 6);
}
// -1 Error 1 simple 2 medium 3 complex
int    parse(char **argv, stacks_s stacks)
{
    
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
    complexity = search_complex_flag();
    if(complexity == -1)
        return (Error());
    
	//PARSE ARGV
	//loop |
	//     V
	stacks.size_a = get_size(stacks.stack_a);
	stacks.size_b = get_size(stacks.stack_b);
	//DO ACTION
	return (0);
}
