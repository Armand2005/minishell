# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: asautier <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/13 14:53:35 by asautier          #+#    #+#              #
#    Updated: 2026/04/01 18:09:58 by asautier         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME := libft.a

CC := cc
CFLAGS := -Wall -Wextra -Werror
MANDATORY-F := ft_isalpha.c \
	ft_isdigit.c \
	ft_isalnum.c \
	ft_isascii.c \
	ft_isprint.c \
	ft_strlen.c \
	ft_memset.c \
	ft_bzero.c \
	ft_memcpy.c \
	ft_memmove.c \
	ft_strlcpy.c \
	ft_strlcat.c \
	ft_toupper.c \
       	ft_tolower.c \
	ft_strchr.c \
	ft_strrchr.c \
	ft_strncmp.c \
	ft_memchr.c \
	ft_memcmp.c \
	ft_strnstr.c \
       	ft_atoi.c \
	ft_calloc.c \
	ft_strdup.c \
	ft_substr.c \
	ft_strjoin.c \
	ft_strtrim.c \
	ft_split.c \
       	ft_itoa.c \
	ft_strmapi.c \
	ft_striteri.c \
	ft_putchar_fd.c \
	ft_putstr_fd.c \
	ft_putendl_fd.c \
	ft_putnbr_fd.c \
	ft_printf/ft_printf.c \
	ft_printf/ft_printfchar.c \
	ft_printf/ft_printfdecimal.c \
	ft_printf/ft_printflownumhex.c \
	ft_printf/ft_printfpercent.c \
	ft_printf/ft_printfstr.c \
	ft_printf/ft_printfunsint.c \
	ft_printf/ft_printfupnumhex.c \
	ft_printf/ft_printfvoid.c \
	ft_printf/ft_putnbrhex.c \
	ft_printf/ft_putstrhex.c \
	get_next_line/get_next_line.c \
	get_next_line/get_next_line_utils.c
BONUS-F := ft_lstnew_bonus.c ft_lstadd_front_bonus.c ft_lstsize_bonus.c ft_lstlast_bonus.c\
	ft_lstadd_back_bonus.c ft_lstdelone_bonus.c ft_lstclear_bonus.c ft_lstiter_bonus.c\
	ft_lstmap_bonus.c
M-OBJS := $(MANDATORY-F:.c=.o)
B-OBJS := $(BONUS-F:.c=.o)
M-FILES := $(M-OBJS) $(HEADER)
B-FILES := $(M-OBJS) $(B-OBJS) $(HEADER)
HEADER := libft.h

all: $(NAME)

bonus: $(B-FILES)
	ar rcs libft.a $(B-FILES)

$(NAME): $(M-FILES)
	ar rcs libft.a $(M-FILES)

%.o: %.c
	$(CC) -c $< -o $@ $(CFLAGS)

clean:
	rm -f *.o
	rm -f ./ft_printf/*.o
	rm -f ./get_next_line/*.o

fclean: clean
	rm -f libft.a

re: fclean
	make all
