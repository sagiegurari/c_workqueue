#ifndef TEST_H
#define TEST_H

#include <stdbool.h>
#include <stddef.h>

void test_run(void (*fn)(void));
void test_fail(void);
void assert_true(bool);

void assert_size_equal(size_t, size_t);
void assert_num_equal(int, int);
void assert_string_equal(char *, char *);

#endif

