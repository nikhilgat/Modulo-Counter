/**
 * @file ModuloNCounter.h
 * @brief Declares the ModuloNCounter class for a multi-digit
 * 		  modulo-N-counter
 * Created on: 12 Nov 2025
 * Author: Nikhil Gatla
 */

#ifndef MODULONCOUNTER_H_
#define MODULONCOUNTER_H_

#include "ModuloNDigit.h"

/**
 * @class ModuloNCounter
 *
 * @brief This class represents a multi-digit counter in various number
 *        systems (binary, octal, decimal, hexadecimal)
 */
class ModuloNCounter {
private:

	/** Pointer to array of ModuloNDigit objects */
	ModuloNDigit *digits;

	/** Number of digits in the counter */
	int numDigits;

public:

	/**
	 * @brief Parameterized constructor which initializes a modulo-N counter
	 *
	 * @param m : [IN] Number of digits in the counter
	 * @param n : [IN] Base of the counter (2, 8, 10, or 16)
	 *
	 * @attention Creates dynamic array of ModuloNDigit objects. Only
	 *            accepts valid bases (2, 8, 10, 16)
	 */
	ModuloNCounter(int m, int n);

	/**
	 * @brief Prefix increment operator overload (++counter)
	 *
	 * @return Reference to the incremented counter
	 */
	ModuloNCounter& operator++();

	/**
	 * @brief Postfix increment operator overload (counter++)
	 *
	 * @param int : [IN] Dummy parameter to distinguish from prefix
	 *
	 * @return Copy of the counter before increment
	 */
	ModuloNCounter operator++(int);

	/**
	 * @brief Prints the counter information based on the specified option
	 *
	 * @param options : [IN] The print option(COUNTER_NAME or COUNTER_VALUE)
	 */
	void print(printOptions options);

	/**
	 * @brief Increments the counter and handles carry propagation
	 *
	 * @return True if all digits overflowed (counter wrapped around);
	 *         otherwise false
	 */
	bool incrementCounter();

	/**
	 * @brief Destructor which deallocates dynamic memory
	 */
	~ModuloNCounter();
};

#endif /* MODULONCOUNTER_H_ */
