#include <iostream>
#include <string>
#include <time.h>
using namespace std;


int main()
{
	/* Welcome to C exercies  */

	//-----------------------------

	/* Find the Largets Number */
	/*
	printf("Find the Largest Number Program\n");
	int array[5];
	printf("Please enter 5 numbers to find the largest among them\n");

	for(int i = 0; i < 5; i++)
	{
		printf("Enter number %d: ", i + 1);
		scanf_s("%d", &array[i]);
	}

	int size = sizeof(array) / sizeof(array[0]);
	// Calculate the size of the array
	//int -> 4 byte
	// 4 byte * 7 = 28 byte
	// 28 byte / 4 byte = 7


	int max = array[0];

	for(int i = 0; i < size; i++)
	{
		if(array[i] > max)
		{
			max = array[i];
		}
	}

	printf("The largest number is: %d\n", max);
	*/
	
	//-----------------------------

	/* Fibonacci Series */
	/*
	printf("Fibonacci Series Program\n");
	int n1 = 0, n2 = 1, n3,n;

	printf("Enter the number of terms for Fibonacci series: ");
	scanf_s("%d", &n);
	printf("0, 1, ");

	for(int i = 2; i < n; ++i)
	{
		n3 = n1 + n2;
		printf("%d, ", n3);
		n1 = n2;
		n2 = n3;
	}
	*/

	//-----------------------------

	/* Reverse Text */
	/*
	printf("Reverse Text Program\n");
	char text[100];
	int length = 0,i;

	printf("Enter a text: ");
	fgets(text, sizeof(text),stdin);

	length = strlen(text) - 1;

	for(i = length; i >= 0; i--)
	{
		printf("%c", text[i]);
	}
	*/

	//-----------------------------

	/* Number Guess Game */
	/*
	srand(time(0));
	int number = rand() % 100 + 1;// Random number between 1 and 100
	int guess, attempts = 0;

	printf("Welcome to the Number Guessing Game!\n");

	do
	{
		printf("Enter your guess (1-100): ");
		scanf_s("%d", &guess);
		attempts++;

		if(guess > number)
		{
			printf("Too high! Try again.\n");
		}
		else if(guess < number)
		{
			printf("Too low! Try again.\n");
		}
		else
		{
			printf("Congratulations! You guessed the number %d in %d attempts.\n", number, attempts);
		}
	} while(guess != number);
	*/


	/* Or */

	/*
	srand(time(0));
	int number = rand() % 100 + 1; // Random number between 1 and 100
	int guess, attempts = rand() % 8 + 3;

	printf("Welcome to the Number Guessing Game!\n");
	printf("You have %d attempts left.\n", attempts);

	do
	{
		printf("Enter your guess (1-100): ");
		scanf_s("%d", &guess);

		attempts--;

		if (guess != number)
		printf("You have %d attempts left.\n", attempts);

		if(guess == number)
		{
			printf("Congratulations! You guessed the number %d.\n", number);
		}

		else
		{
			if(attempts == 0)
			{
				printf("Sorry, you've run out of attempts. The number was %d.\n", number);
				break;
			}

			if(guess > number)
			{
				printf("Too high! Try again.\n");
			}

			else
			{
				printf("Too low! Try again.\n");
			}
		}
	} while (guess != number && attempts > 0);
	*/

	//-----------------------------

	return 0;
}

