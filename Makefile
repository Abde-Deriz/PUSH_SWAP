
FOLDER	= parser/
FILES	= parse_args.c validate_args.c \
		  parse_utils.c ft_utils.c ft_utils_c.c append_list.c linkedlst_utils.c

SRCS	= $(addprefix $(FOLDER),$(FILES))


FOLDER1	= operations/
FILES1	= push_op.c rotate_op.c \
		  rrotate_op.c swap_op.c 

SRCS1	= $(addprefix $(FOLDER1),$(FILES1))


all :
	cc -Wall -Wextra -Werror main.c  $(SRCS) $(SRCS1)
run :
	./a.out