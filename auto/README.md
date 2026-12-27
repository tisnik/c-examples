# C keywords `auto` and `typeof` in C23

All examples from this directory were used in the following article:

Klíčová slova „auto“ a „typeof“ v C23
https://www.root.cz/clanky/klicova-slova-auto-a-typeof-v-c23/


| Example                       | Description                                                                              |
|-------------------------------|------------------------------------------------------------------------------------------|
| `01_no_auto_keyword.c`        | Defining and initializing local variables without a specifier                            |
| `02_auto_storage_class.c`     | Defining and initializing local variables with the `auto` specifier                      |
| `03_register_storage_class.c` | Defining and initializing local variables with the `register` specifier                  |
| `04_static_storage_class.c`   | Defining and initializing static local variables (incorrect version)                     |
| `05_static_storage_class.c`   | Defining and initializing static local variables (correct version)                       |
| `06_extern_storage_class.c`   | Defining and initializing external local variables (incorrect version)                   |
| `07_extern_storage_class.c`   | Defining and initializing external global variables (incorrect version)                  |
| `08_extern_storage_class.c`   | Defining and initializing external global variables (correct version)                    |
| `08_vars.c`                   | Used by the preceding source code (part of the same project)                             |
| `09_local_add.c`              | Implementing the sum of two local variables in cc65 without using the `register` keyword |
| `10_local_add_register.c`     | Implementing the sum of two local variables in cc65 using the `register` keyword         |
| `11_type_inference_1.c`       | Type inference in C23                                                                    |
| `12_type_inference_2.c`       | Type inference in C23                                                                    |
| `13_check_type.c`             | Checking the types of variables with inferred data types                                 |
| `14_pointers.c`               | Type inference and pointers - a demonstration with both direct and indirect pointers     |
| `15_typeof.c`                 | Defining variables using the new `typeof` keyword                                        |
| `16_typeof_type.c`            | Checking the types of variables defined using `typeof`                                   |
| `17_quizz.c`                  | What will the result of this program be?                                                 |

