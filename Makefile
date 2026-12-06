# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: yomafama <yomafama@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/24 14:44:20 by yomafama          #+#    #+#              #
#    Updated: 2026/12/06 15:46:25 by yomafama         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	=	push_swap

NAME_BONUS	=	checker

CC		=	cc
CFLAGS	=	-Wall -Wextra -Werror -I. -g

RM		=	rm -f

HEADER	=	push_swap.h

SRCS	=	ft_printf/ft_printf.c ft_printf/ft_putchr.c ft_printf/ft_putstr.c \
			ft_printf/ft_putnbr.c ft_printf/ft_putunsignedn.c \
			stack_tools/ft_ar.c stack_tools/ft_atoi.c stack_tools/ft_split.c \
			stack_tools/ft_strcmp.c stack_tools/ft_strjoin.c stack_tools/ft_check_dup.c \
			stack_tools/ft_strlen.c stack_tools/ft_free_ar.c \
			stack_tools/ft_free_stack.c stack_tools/last_node.c \
			tools/make_stack.c tools/benchmark.c tools/check_flages.c tools/node_count.c\
			rules/swap.c rules/push.c rules/rotate.c rules/r_rotate.c \
			algo_tools/rot_n.c algo_tools/rrot_n.c algo_tools/disorder.c \
			algo_tools/algo.c \
			simple.c \
			medium.c \
			complex.c \
			push_swap.c

SRCS_BONUS	=	stack_tools/ft_ar.c stack_tools/ft_atoi.c stack_tools/ft_split.c \
				stack_tools/ft_strcmp.c stack_tools/ft_strjoin.c stack_tools/ft_check_dup.c \
				stack_tools/ft_strlen.c stack_tools/ft_free_ar.c \
				stack_tools/ft_free_stack.c stack_tools/last_node.c \
				bonus/push_chek.c bonus/r_rotate_chek.c bonus/rotate_chek.c bonus/swap_chek.c \
				bonus/get_next_line.c bonus/get_next_line_utils.c \
				bonus/ft_strchr.c bonus/ft_substr.c \
				algo_tools/disorder.c tools/node_count.c tools/make_stack.c \
				bonus/checker.c

OBJS	=	$(SRCS:.c=.o)

OBJS_BONUS	=	$(SRCS_BONUS:.c=.o)

all: $(NAME)

bonus: $(NAME_BONUS)

$(NAME): $(OBJS)
	$(CC) $(OBJS) -o $(NAME)

$(NAME_BONUS): $(OBJS_BONUS)
	$(CC) $(OBJS_BONUS) -o $(NAME_BONUS)

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS) $(OBJS_BONUS)

fclean: clean
	$(RM) $(NAME) $(NAME_BONUS)

re: fclean all

.PHONY: all bonus clean fclean re
