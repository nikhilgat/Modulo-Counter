/**
 * @file ModuloNCounter.cpp
 * @brief Implementation of the ModuloNCounter class methods
 * Created on: 12 Nov 2025
 * Author: Nikhil Gatla
 */
#include "ModuloNCounter.h"
#include <iostream>

using namespace std;

/**
 * @brief Parameterized constructor which initializes a modulo-N counter
 *
 * @param m : [IN] Number of digits in the counter
 * @param n : [IN] Base of the counter (2, 8, 10, or 16)
 *
 * @attention Creates dynamic array of ModuloNDigit objects. Only accepts
 *            valid bases (2, 8, 10, 16)
 */
ModuloNCounter::ModuloNCounter(int m, int n)
{
	if (n == 2 || n == 8 || n == 10 || n == 16)
	{
		if (m > 0)
		{
			numDigits = m;
			digits = new ModuloNDigit[m];
			for (int i = 0; i < numDigits; i++)
			{
				digits[i] = ModuloNDigit(n);
			}
		}
		else
		{
			cout << "Invalid input number of digits" << endl;
			digits = nullptr;
			numDigits = 0;
		}
	}
	else
	{
		cout << " End of the test!" << endl;
		digits = nullptr;
		numDigits = 0;
	}
}

/**
 * @brief Prefix increment operator overload (++counter)
 *
 * @return Reference to the incremented counter
 */
ModuloNCounter& ModuloNCounter::operator++()
{
	incrementCounter();    // Do the work
	return *this;          // Return reference to self
}

/**
 * @brief Postfix increment operator overload (counter++)
 *
 * @param int : [IN] Dummy parameter to distinguish from prefix
 *
 * @return Copy of the counter before increment
 */
ModuloNCounter ModuloNCounter::operator++(int)
{
	ModuloNCounter old = *this;  // Save old state
	incrementCounter();          // Do the work
	return old;                  // Return old state
}

/**
 * @brief Prints the counter information based on the specified option
 *
 * @param options : [IN] The print option (COUNTER_NAME or COUNTER_VALUE)
 */
void ModuloNCounter::print(printOptions options)
{
	if (options == COUNTER_NAME)
	{
		int base = digits[0].getMaxValue();
		if (base == 2)
		{
			cout << numDigits << " digit binary counter" << endl;
		}
		else if (base == 8)
		{
			cout << numDigits << " digit octal counter" << endl;
		}
		else if (base == 10)
		{
			cout << numDigits << " digit decimal counter" << endl;
		}
		else
		{
			cout << numDigits << " digit hexadecimal counter" << endl;
		}
	}
	else
	{
		int base = digits[0].getMaxValue();
		for (int i = 0; i < numDigits; i++)
		{
			int value = digits[i].getValue();
			if (base == 16 && value >= 10)
			{
				if (value == 10)
					cout << 'A';
				else if (value == 11)
					cout << 'B';
				else if (value == 12)
					cout << 'C';
				else if (value == 13)
					cout << 'D';
				else if (value == 14)
					cout << 'E';
				else
					cout << 'F';
			}
			else
			{
				cout << value;
			}
		}
	}
}

/**
 * @brief Increments the counter and handles carry propagation
 *
 * @return True if all digits overflowed (counter wrapped around); otherwise
 *         false
 */
bool ModuloNCounter::incrementCounter()
{
	for (int i = numDigits - 1; i >= 0; i--)
	{
		bool overflow = digits[i].incrementDigit();

		if (!overflow)
		{
			return false;  // No carry needed
		}
		// If overflow, continue to next digit
	}

	// All digits overflowed
	return true;
}

/**
 * @brief Destructor which deallocates dynamic memory
 */
ModuloNCounter::~ModuloNCounter()
{
	delete[] digits;
	numDigits = 0;
	digits = nullptr;
}
