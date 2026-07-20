# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: erpascua <erpascua@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/07/21 00:46:35 by erpascua          #+#    #+#              #
#    Updated: 2026/07/21 00:48:30 by erpascua         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

#############
# VARIABLES #
#############

# Nom du programme
NAME	= list

# Compilateur & Flags
CC		= cc
CFLAGS	= -Wall -Wextra -Werror

# Fichiers source (.c) & fichiers objets (.o)
SRCS	= main.c data.c list.c
OBJS	= $(SRCS:.c=.o)

#############
#   RULES   #
#############

# make tout seul = première rule dpnc ici all
all:		$(NAME)

# On fabrique $(NAME) a partir des .o
$(NAME):	$(OBJS)
			$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

# Supprime .o
clean:
			rm -f $(OBJS)

# Supprime .o & programme
fclean:		clean
			rm -f $(NAME)

# Supprime .o & programme & make all
re:			fclean all

.PHONY:		all clean fclean re
