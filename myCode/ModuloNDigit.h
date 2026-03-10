/**
 * @file ModuloNDigit.h
 * @brief Declares the ModuloNDigit class for a single modulo-N digit
 * 		  counter
 * Created on: 12 Nov 2025
 * Author: Nikhil Gatla
 */

#ifndef MODULONDIGIT_H_
#define MODULONDIGIT_H_

/**
 * @enum printOptions
 *
 * @brief Enum represents the print options for displaying counter
 * information
 */
enum printOptions {
	COUNTER_NAME, COUNTER_VALUE
};

/**
 * @class ModuloNDigit
 *
 * @brief This class represents a single digit in a modulo-N counter system
 */
class ModuloNDigit {
private:

	/** Current value of the digit */
	int currentValue;

	/** Maximum value before overflow (modulo base) */
	int maxValue;

public:

	/**
	 * @brief Default constructor which initializes a modulo-10 digit
	 *
	 * @attention The constructor sets currentValue to 0 and maxValue to 10
	 */
	ModuloNDigit();

	/**
	 * @brief Parameterized constructor which initializes a modulo-N digit
	 *
	 * @param n : [IN] The modulo base value
	 */
	ModuloNDigit(int n);

	/**
	 * @brief Increments the digit value and handles overflow
	 *
	 * @return True if overflow occurred (carry to next digit); otherwise
	 * 		   false
	 */
	bool incrementDigit();

	/**
	 * @brief Prefix increment operator overload (++digit)
	 *
	 * @return Reference to the incremented digit
	 */
	ModuloNDigit& operator++();

	/**
	 * @brief Postfix increment operator overload (digit++)
	 *
	 * @param int : [IN] Dummy parameter to distinguish from prefix
	 *
	 * @return Copy of the digit before increment
	 */
	ModuloNDigit operator++(int);

	/**
	 * @brief Prints the digit information based on the specified option
	 *
	 * @param options : [IN] The print option(COUNTER_NAME or COUNTER_VALUE)
	 */
	void print(printOptions options);

	/**
	 * @brief Returns the current value of the digit
	 *
	 * @return The current value
	 */
	int getValue();

	/**
	 * @brief Returns the maximum value of the digit
	 *
	 * @return The maximum value (modulo base)
	 */
	int getMaxValue();

	/**
	 * @brief Destructor
	 */
	~ModuloNDigit();
};

#endif /* MODULONDIGIT_H_ */
