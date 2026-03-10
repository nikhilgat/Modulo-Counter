/**
 * @file ModuloNDigit.cpp
 * @brief Implementation of the ModuloNDigit class methods
 * Created on: 12 Nov 2025
 * Author: Nikhil Gatla
 */
#include "ModuloNDigit.h"
#include <iostream>

using namespace std;

/**
 * @brief Default constructor which initializes a modulo-10 digit
 *
 * @attention The constructor sets currentValue to 0 and maxValue to 10
 */
ModuloNDigit::ModuloNDigit()
{
	currentValue = 0;
	maxValue = 10;
}

/**
 * @brief Parameterized constructor which initializes a modulo-N digit
 *
 * @param n : [IN] The modulo base value
 */
ModuloNDigit::ModuloNDigit(int n)
{
	currentValue = 0;
	maxValue = n;
}

/**
 * @brief Increments the digit value and handles overflow
 *
 * @return True if overflow occurred (carry to next digit); otherwise false
 */
bool ModuloNDigit::incrementDigit()
{
	currentValue++;
	if (currentValue >= maxValue)
	{
		currentValue = 0;
		return true;
	}
	else
	{
		return false;
	}
}

/**
 * @brief Prefix increment operator overload (++digit)
 *
 * @return Reference to the incremented digit
 */
ModuloNDigit& ModuloNDigit::operator++()
{
	incrementDigit();      // Increment first
	return *this;          // Return updated me
}

/**
 * @brief Postfix increment operator overload (digit++)
 *
 * @param int : [IN] Dummy parameter to distinguish from prefix
 *
 * @return Copy of the digit before increment
 */
ModuloNDigit ModuloNDigit::operator++(int)
{
	ModuloNDigit old = *this;  // Save old me
	incrementDigit();          // Increment me
	return old;                // Return old me
}

/**
 * @brief Prints the digit information based on the specified option
 *
 * @param options : [IN] The print option (COUNTER_NAME or COUNTER_VALUE)
 */
void ModuloNDigit::print(printOptions options)
{
	switch (options)
	{
	case COUNTER_NAME:
		cout << "Modulo " << maxValue << " Counter" << endl;
		break;
	case COUNTER_VALUE:
		cout << currentValue;
		break;
	}
}

/**
 * @brief Returns the current value of the digit
 *
 * @return The current value
 */
int ModuloNDigit::getValue()
{
	return currentValue;
}

/**
 * @brief Returns the maximum value of the digit
 *
 * @return The maximum value (modulo base)
 */
int ModuloNDigit::getMaxValue()
{
	return maxValue;
}

/**
 * @brief Destructor
 */
ModuloNDigit::~ModuloNDigit()
{
}
