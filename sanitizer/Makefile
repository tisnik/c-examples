CC=gcc
CFLAGS=-Wall -Wextra -std=c99 -pedantic -g \
       -Wmissing-prototypes -Wstrict-prototypes -Wold-style-definition \
       -fsanitize=address,undefined,bounds

programs := \
	array_bounds_1 \
	array_bounds_2 \
	array_bounds_3 \
	buffer_overflow \
	double_free_1 \
	double_free_2 \
	int_overflow_1 \
	int_overflow_2 \
	int_overflow_3 \
	int_overflow_4 \
	int_overflow_5 \
	mem_leak_fix_1 \
	mem_leak_fix_2 \
	mem_leak_problem_1 \
	mem_leak_problem_2 \
	mem_leak_problem_3 \
	shift_1 \
	shift_2 \
	shift_3

all: $(programs)

clean:
	rm -f $(programs)

mem_leak_problem_1:	mem_leak_problem_1.c
	$(CC) $(CFLAGS) -o $@ $^ $(LFLAGS)

mem_leak_problem_2:	mem_leak_problem_2.c
	$(CC) $(CFLAGS) -o $@ $^ $(LFLAGS)

mem_leak_problem_3:	mem_leak_problem_3.c
	$(CC) $(CFLAGS) -o $@ $^ $(LFLAGS)

mem_leak_fix_1:	mem_leak_fix_1.c
	$(CC) $(CFLAGS) -o $@ $^ $(LFLAGS)

mem_leak_fix_2:	mem_leak_fix_2.c
	$(CC) $(CFLAGS) -o $@ $^ $(LFLAGS)

mem_leak_fix_3:	mem_leak_fix_3.c
	$(CC) $(CFLAGS) -o $@ $^ $(LFLAGS)

int_overflow_1:	int_overflow_1.c
	$(CC) $(CFLAGS) -o $@ $^ $(LFLAGS)

int_overflow_2:	int_overflow_2.c
	$(CC) $(CFLAGS) -o $@ $^ $(LFLAGS)

int_overflow_3:	int_overflow_3.c
	$(CC) $(CFLAGS) -o $@ $^ $(LFLAGS)

int_overflow_4:	int_overflow_4.c
	$(CC) $(CFLAGS) -o $@ $^ $(LFLAGS)

int_overflow_5:	int_overflow_5.c
	$(CC) $(CFLAGS) -o $@ $^ $(LFLAGS)

array_bounds_1:	array_bounds_1.c
	$(CC) $(CFLAGS) -o $@ $^ $(LFLAGS)

array_bounds_2:	array_bounds_2.c
	$(CC) $(CFLAGS) -o $@ $^ $(LFLAGS)

array_bounds_3:	array_bounds_3.c
	$(CC) $(CFLAGS) -o $@ $^ $(LFLAGS)

double_free_1:	double_free_1.c
	$(CC) $(CFLAGS) -o $@ $^ $(LFLAGS)

double_free_2:	double_free_2.c
	$(CC) $(CFLAGS) -o $@ $^ $(LFLAGS)

buffer_overflow:	buffer_overflow.c
	$(CC) $(CFLAGS) -o $@ $^ $(LFLAGS)

shift_1:	shift_1.c
	$(CC) $(CFLAGS) -o $@ $^ $(LFLAGS)

shift_2:	shift_2.c
	$(CC) $(CFLAGS) -o $@ $^ $(LFLAGS)

shift_3:	shift_3.c
	$(CC) $(CFLAGS) -o $@ $^ $(LFLAGS)
