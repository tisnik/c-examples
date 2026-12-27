CC=gcc
CFLAGS=-Wall -Wextra -std=c2y -pedantic

programs := \
	octal \
	named_loops_1 \
	named_loops_2 \
	named_loops_3 \
	named_loops_4 \
	case_range_1 \
	case_range_2 \
	if_declaration_1 \
	if_declaration_2 \
	null_pointers \
	countof_1 \
	countif_2


all: $(programs)

clean:
	rm -f $(programs)

octal:	octal.c
	$(CC) $(CFLAGS) -o $@ $^ $(LFLAGS)

countof_1:	countof_1.c
	$(CC) $(CFLAGS) -o $@ $^ $(LFLAGS)

countof_2:	countof_2.c
	$(CC) $(CFLAGS) -o $@ $^ $(LFLAGS)

case_range_1:	case_range_1.c
	$(CC) $(CFLAGS) -o $@ $^ $(LFLAGS)

case_range_2:	case_range_2.c
	$(CC) $(CFLAGS) -o $@ $^ $(LFLAGS)

if_declaration_1:	if_declaration_1.c
	$(CC) $(CFLAGS) -o $@ $^ $(LFLAGS)

if_declaration_2:	if_declaration_2.c
	$(CC) $(CFLAGS) -o $@ $^ $(LFLAGS)

named_loops_1:	named_loops_1.c
	$(CC) $(CFLAGS) -o $@ $^ $(LFLAGS)

named_loops_2:	named_loops_2.c
	$(CC) $(CFLAGS) -o $@ $^ $(LFLAGS)

named_loops_3:	named_loops_3.c
	$(CC) $(CFLAGS) -o $@ $^ $(LFLAGS)

named_loops_4:	named_loops_4.c
	$(CC) $(CFLAGS) -o $@ $^ $(LFLAGS)

null_pointers:	null_pointers.c
	$(CC) $(CFLAGS) -o $@ $^ $(LFLAGS)

