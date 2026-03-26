// https://www.codewars.com/kata/57a2013acf1fa5bfc4000921/train/c
#include <math.h>
#include <stdio.h>
#include <criterion/criterion.h>

extern double find_average(const double array[/* length */], unsigned length);
static void do_test(unsigned length, const double array[length], double expected);

#define ARR_LEN(array) (sizeof(array) / sizeof *(array))

#define fixed_test(array, expected) do_test(ARR_LEN(array), array, expected)

Test(tests_suite, sample_tests) 
{
	do_test(0, NULL, 0.0);
	fixed_test(((double[])
		{0, 0, 0, 0}
	), 0.0);
	fixed_test(((double[])
		{17, 16, 16, 16, 16, 15, 17, 17, 15, 5, 17, 17, 16}
	), 15.384615384615385);
	fixed_test(((double[])
		{1, 2, 3}
	), 2.0);
}

static void print_array(size_t length, const double array[length])
{
	printf("{");
	for (size_t i = 0; i < length; i++)
		printf("%.17g%s", array[i], (i == length - 1) ? "" : ", ");
	printf("}");
}

static void do_test(unsigned length, const double array[length], double expected)
{
	static const double DELTA = 1e-10;
	double actual = find_average(array, length);

	if (fabs(actual - expected) > DELTA) {
		printf("array = ");
		print_array(length, array);
		printf("\n");
		fflush(stdout);
	}
	cr_assert_float_eq(actual, expected, DELTA,
		"expected %.17g\ngot %.17g",
		expected, actual
	);
}