# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ruiferna <ruiferna@student.42porto.com>    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/22 07:39:16 by ruiferna         #+#    #+#              #
#    Updated: 2026/12/22 07:39:16 by ruiferna        ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		=	array

CC			=	c++
CXXFLAGS	=	-Wall -Wextra -Werror -std=c++98 -I.

SRCS		=	main.cpp

HDRS		=	Array.hpp \
				Array.tpp

OBJS		=	$(SRCS:.cpp=.o)

all:		$(NAME)

$(NAME):	$(OBJS)
			$(CC) $(CXXFLAGS) $(OBJS) -o $(NAME)

%.o:		%.cpp $(HDRS)
			$(CC) $(CXXFLAGS) -c $< -o $@

clean:
			rm -f $(OBJS)

fclean:		clean
			rm -f $(NAME)

re:			fclean all

.PHONY:		all clean fclean re
