/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yomafama <yomafama@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 15:15:13 by yomafama          #+#    #+#             */
/*   Updated: 2026/12/05 23:34:57 by yomafama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <stddef.h>
# include <stdio.h>
# include <unistd.h>
# include <stdarg.h>

typedef struct s_list
{
	int				value;
	int				rank;
	struct s_list	*next;
}					t_list;

typedef struct s_bench
{
	int	dis;
	int	stra;
	int	total;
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
}		t_bench;

int		main(int ac, char **av);

void	simple(t_list **stack_a, t_list **stack_b, int n, t_bench *ben);
void	medium(t_list **stack_a, t_list **stack_b, int n, t_bench *ben);
void	complex(t_list **stack_a, t_list **stack_b, int n, t_bench *ben);

// rules
void	swap(t_list **stack, int s, t_bench *ben);
void	push(t_list **dst, t_list **src, int s, t_bench *ben);
void	rotate(t_list **stack, int s, t_bench *ben);
void	r_rotate(t_list **stack, int s, t_bench *ben);

//algo_tools
void	algo(t_list **stack_a, t_list **stack_b, int n, t_bench *ben);
int		disorder(t_list *stack);
void	rot_n(t_list **stack, int n, int s, t_bench *ben);
void	rrot_n(t_list **stack, int n, int s, t_bench *ben);

//tools
void	benchmark(t_bench *ben);
int		check_flages(char *s1, char *s2);
t_list	*make_stack(int ac, char **av);
int		node_count(t_list *stack_a);

// stack_tools
t_list	*last_node(t_list *h);
void	ft_free_stack(t_list **head);
void	ft_free_ar(char **s);
int		ft_check_dup(t_list *stack);
long	ft_atoi(const char *nptr);
char	**ft_ar(int ac, char **av);
int		ft_strlen(const char *s);
int		ft_strcmp(char *s1, char *s2);
char	*ft_strjoin(char *s1, char *s2);
char	**ft_split(char const *s, char c);

//ft_printf
int		ft_printf(const char *count, ...);
int		ft_putchr(char c);
int		ft_putstr(char *str);
int		ft_putnbr(int n);
int		ft_putunsignedn(unsigned int n);

//checker
# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1
# endif

void	swap_chek(t_list **stack);
void	rotate_chek(t_list **stack);
void	r_rotate_chek(t_list **stack);
void	push_chek(t_list **dst, t_list **src);
char	*get_next_line(int fd);
char	*ft_substr(char *s, unsigned int start, size_t len);
char	*ft_strj(char *s1, char *s2);
int		ft_strchr(char *s, int c);

#endif
