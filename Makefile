
FOLDER	= parser/
FILES	= parse_args.c validate_args.c \
		  parse_utils.c ft_utils.c ft_utils_c.c append_list.c linkedlst_utils.c

SRCS	= $(addprefix $(FOLDER),$(FILES))

FOLDER1	= operations/
FILES1	= push_op.c rotate_op.c \
		  rrotate_op.c swap_op.c 

SRCS1	= $(addprefix $(FOLDER1),$(FILES1))


FOLDER2	= sort/
FILES2	= simple.c medium.c complex.c 

SRCS2	= $(addprefix $(FOLDER2),$(FILES2))


FOLDER3	= utils/
FILES3	= index.c disorder.c set_strategy.c

SRCS3	= $(addprefix $(FOLDER3),$(FILES3))


all :
	@cc -Wall -Wextra -Werror main.c  $(SRCS) $(SRCS1) $(SRCS2) $(SRCS3) -o push_swap
run :
	./push_swap