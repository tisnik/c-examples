# použitý překladač céčka
CC=gcc

# parametry překladače pro specifikaci C89
C89_FLAGS=-Wall -std=c89 -pedantic

# parametry překladače pro specifikaci C89
C23_FLAGS=-Wall -std=c23 -pedantic

programs := \
	    01_no_auto_keyword \
	    02_auto_storage_class \
	    03_register_storage_class \
	    04_static_storage_class \
	    05_static_storage_class \
	    06_extern_storage_class \
	    07_extern_storage_class \
	    08_extern_storage_class \
	    11_type_inference_1 \
	    12_type_inference_2 \
	    13_check_type \
	    14_pointers \
	    15_typeof \
	    16_typeof_type

all: $(programs)

clean:
	rm -f $(programs)

.PHONY: all clean

01_no_auto_keyword:	01_no_auto_keyword.c
	$(CC) $(C89_FLAGS) -o $@ $<

02_auto_storage_class:	02_auto_storage_class.c
	$(CC) $(C89_FLAGS) -o $@ $<

03_register_storage_class:	03_register_storage_class.c
	$(CC) $(C89_FLAGS) -o $@ $<

04_static_storage_class:	04_static_storage_class.c
	$(CC) $(C89_FLAGS) -o $@ $<

05_static_storage_class:	05_static_storage_class.c
	$(CC) $(C89_FLAGS) -o $@ $<

06_extern_storage_class:	06_extern_storage_class.c
	$(CC) $(C89_FLAGS) -o $@ $<

07_extern_storage_class:	07_extern_storage_class.c
	$(CC) $(C89_FLAGS) -o $@ $<

08_extern_storage_class:	08_extern_storage_class.c 08_vars.c
	$(CC) $(C89_FLAGS) -o $@ $^

11_type_inference_1:	11_type_inference_1.c
	$(CC) $(C89_FLAGS) -o $@ $<

12_type_inference_2:	12_type_inference_2.c
	$(CC) $(C23_FLAGS) -o $@ $<

13_check_type:	13_check_type.c
	$(CC) $(C23_FLAGS) -o $@ $<

14_pointers:	14_pointers.c
	$(CC) $(C23_FLAGS) -o $@ $<

15_typeof:	15_typeof.c
	$(CC) $(C23_FLAGS) -o $@ $<

16_typeof_type:	16_typeof_type.c
	$(CC) $(C23_FLAGS) -o $@ $<
