/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   testopswap.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alapraha <alapraha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 11:24:10 by alapraha           #+#    #+#             */
/*   Updated: 2026/12/19 15:07:15 by alapraha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "push_swap.h"

/* Affiche la stack */
static void    print_stack(char *name, t_node *s)
{
    printf("%s: ", name);
    while (s)
    {
        printf("%d ", s->value);
        s = s->next;
    }
    printf("\n");
}

int    main(void)
{
    /* pour la stack a {value, rank, next} */
    t_node    a3 = {3, 0, NULL};
    t_node    a2 = {2, 0, &a3};
    t_node    a1 = {1, 0, &a2};
	
    /* pour la stack b {value, rank, next} */
    t_node    b2 = {20, 0, NULL};
    t_node    b1 = {10, 0, &b2};

    /* prem elem de chaque pile */
    t_node    *a = &a1;
    t_node    *b = &b1;

    /*test pour op_swap*/
    sa(&a);
    print_stack("a apres sa doit faire 2 1 3 ", a); 
    sb(&b);
    print_stack("b apres sb doit faire 20 10 ", b);
    ss(&a, &b);
    print_stack("a apres ss doit afficher 1 2 3 ", a);
	print_stack("b apres ss doit afficher 10 20 ", b);

    /*test pour op_rotate*/	
	ra(&a);
	print_stack("a apres ra doit afficher 2 3 1 ", a);
   	rb(&b);
	print_stack("b apres rb doit afficher 20 10", b); 
	rr(&a, &b);
	print_stack("a apres rr doit afficher 3 1 2 ", a);
	print_stack("b apres rr doit afficher 10 20 ", b) ;

	 /*test pour op_reverse_rotate*/
	rra(&a);
	print_stack("a apres rra doit afficher 2 3 1 ", a);
   	rrb(&b);
	print_stack("b apres rrb doit afficher 20 10 ", b); 
	rrr(&a, &b);
	print_stack("a apres rrr doit afficher 1 2 3 ", a);
	print_stack("b apres rrr doit afficher 10 20 ", b);

	 /*test pour op_push*/
	pa(&a, &b);
	print_stack(" on doit avoir 10 1 2 3 ", a);
   	pb(&b, &a);
	print_stack("on doit avoir 20 10 1 2 3  ", a); 



	return (0);
}
