
CC      := cc
CFLAGS  := -Wall -Wextra -Werror -O2 -g
PFLAGS  := -pg

TARGET  := prog
SRCS    := main.c parse_args.c append_list.c validate_args.c parse_utils.c ft_utils.c

.PHONY: all clean gprof callgrind lizard

all: $(TARGET)

$(TARGET): $(SRCS)
	$(CC) $(CFLAGS) $(SRCS) -o $(TARGET)

# 1. Per-function call count & CPU time via gprof
ARGS ?=

N ?= 20000

gprof: $(SRCS)
	$(CC) $(CFLAGS) $(PFLAGS) $(SRCS) -o $(TARGET)_prof
	./$(TARGET)_prof $$(shuf -i 1-100000 -n $(N))
	gprof $(TARGET)_prof gmon.out | head -n 40

# 2. Per-function instruction counts via Valgrind Callgrind
callgrind: $(TARGET)
	valgrind --tool=callgrind --callgrind-out-file=callgrind.out ./$(TARGET)
	callgrind_annotate callgrind.out

# 3. Static branching complexity per function (requires `lizard`)
lizard:
	lizard $(SRCS)

clean:
	rm -f $(TARGET) $(TARGET)_prof gmon.out callgrind.out*


allz :
	cc main.c parse_args.c append_list.c validate_args.c parse_utils.c ft_utils.c
run :
	./a.out