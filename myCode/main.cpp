/**
 * @file main.cpp
 * @brief Main program for testing the Modulo-N Counter system
 *
 * This program tests a counter that wraps back to zero after reaching
 * a maximum value (like an odometer). It demonstrates multi-digit
 * counters in various number systems (binary, octal, decimal,
 * hexadecimal).
 *
 * Created on: 12 Nov 2025
 * Author: Nikhil Gatla
 */

#include <iostream>
#include "ModuloNDigit.h"
#include "ModuloNCounter.h"

using namespace std;

/**
 * @brief Main function that demonstrates the Modulo-N counter functionality
 *
 * @return 0 on successful execution
 */
int main()
{
	// Loop to test multiple multi-digit counters
	while (true)
	{
		int m, n;

		// Query user for counter parameters
		cout << "Please enter the parameters of your counter:" << endl;
		cout << "number of digits: ";
		cin >> m;

		// Exit condition: user enters 0 for number of digits
		if (m == 0)
		{
			cout << "type (2/8/10/16): ";
			cin >> n;
			cout << "End of the test!" << endl;
			break;
		}

		cout << "type (2/8/10/16): ";
		cin >> n;

		// Validate the base type
		if (n != 2 && n != 8 && n != 10 && n != 16)
		{
			cout << "Invalid type! Please enter 2, 8, 10, or 16." << endl;
			continue;
		}

		// Create the multi-digit counter
		ModuloNCounter counter(m, n);

		// Print the counter name
		counter.print(COUNTER_NAME);

		// Determine columns per line based on base type
		int columnsPerLine;
		if (n == 2 || n == 16)
			columnsPerLine = 16;
		else if (n == 8)
			columnsPerLine = 8;
		else
			columnsPerLine = 10;

		// Count through all values until overflow
		int count = 0;
		do
		{
			counter.print(COUNTER_VALUE);
			count++;

			// Add space or newline after value
			if (count % columnsPerLine == 0)
			{
				cout << endl;
			}
			else
			{
				cout << " ";
			}

		} while (!counter.incrementCounter());

		// Print the overflow value (back to 0)
		counter.print(COUNTER_VALUE);
		cout << " ";

		// Increment one more time to show it continues from 0
		counter.incrementCounter();
		counter.print(COUNTER_VALUE);

		cout << endl;
	}

	return 0;
}
