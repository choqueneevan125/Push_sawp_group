/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push_swap.h                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/03 22:37:17 by evanchoq         #+#    #+#              */
/*   Updated: 2026/12/09 00:13:25 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft.h"
# include "../ft_printf/ft_printf.h"

typedef struct s_operation
{
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
	int	total;
}	t_operation;

typedef enum e_strategie
{
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE
}	t_strategie;

typedef struct s_push_swap
{
	t_list		*stack_a;
	t_list		*stack_b;
	t_operation	*operation;
	int			*tab_number;
	double		disorder;
	int			size;
	t_strategie	strategie;
	int			bench_enable;
	int			start;
	int			is_strategy_check;
	int			checker_mode;
}	t_push_swap;

void	sa(t_push_swap *data);
void	sb(t_push_swap *data);
void	ss(t_push_swap *data);
void	pa(t_push_swap *data);
void	pb(t_push_swap *data);
void	ra(t_push_swap *data);
void	rb(t_push_swap *data);
void	rr(t_push_swap *data);
void	rra(t_push_swap *data);
void	rrb(t_push_swap *data);
void	rrr(t_push_swap *data);
double	compute_disorder(int *tab, int size);
void	free_split(char **src, int size);
long	ft_atol(const char *nptr);
int		*split_to_int(char **src);
int		stock_tab(t_push_swap *data, char **src);
int		*split_to_int(char **src);
char	**arg_split(char *src);
char	*arg_join(int ac, char **av, int start);
int		fill_stack(t_push_swap *data, char **src);
void	del(void *content);
void	free_all(t_push_swap *data);
void	bubble_sort(t_push_swap *data);
void	adaptive(t_push_swap *data);
void	algo(t_push_swap *data);
void	sort_two(t_push_swap *data);
void	sort_three(t_push_swap *data);
void	sort_five(t_push_swap *data);
void	sort_four(t_push_swap *data);
void	print_bench(t_push_swap *data);
int		*create_sorted_tab(t_list *stack, int size);
void	radix_sort(t_push_swap *data);
int		parse_option(int ac, char **av, t_push_swap *data);
int		is_not_number(char **src);
int		ft_strcmp(char *s1, char *s2);
int		has_duplicate(int *tab, int size);
int		check_value(char **av);
int		is_sorted(t_push_swap *data);
void	bucket_sort(t_push_swap *data);
int		ft_sqrt(int n);
int		normalize(t_push_swap *data);
int		find_pos(t_list *stack, int value);
int		sort(t_push_swap *data);

#endif
