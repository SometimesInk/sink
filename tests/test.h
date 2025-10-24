#ifndef __TEST_H__
#define __TEST_H__

/**
 * #BRIEF Adds two given integers and returns its value.
 * #DETAILS
 * Checks if pointers are NULL.
 * Gets the value of the integers from their pointers.
 * Adds them together.
 * Returns its value.
 * #END_DETAILS
 * #EXAMPLE
 * int a = 1;
 * int b = 2;
 * int c = add_two_int(&a, &b);
 * #END_EXAMPLE
 * #REMARKS
 * Has a very slow compile time.
 * Returns 0 if one or both pointers are NULL; check last error to make differentiate between a real 0 output and an error.
 * #END_REMARKS
 * #PARAM ptr_a A pointer to the first integer.
 * #PARAM ptr_b A pointer to the second integer.
 * #RETURN The value of the sum of both integers or 0 if one or both pointers are NULL.
 * #ALT add_one_int
 * #ALT add_three_int
 * #ALT add_four_int
 * #ALT add_five_int
 * #ALT add_n_int
 * #OPINION This is fucking useless and looks like a Win32 function.
 * #TODO Remove.
 * #SINCE 1.0
 * #AUTHOR Ink
 */
extern int add_two_int(int *ptr_a, int *ptr_b);

#endif /* __TEST_H__ */
