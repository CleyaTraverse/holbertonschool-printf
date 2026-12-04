#include <unistd.h>
#include "main.h"

/**
 * print_uint - prints an unsigned integer in decimal
 * @u: the number to print
 *
 * Return: number of characters printed
 */
int print_uint(unsigned int u)
{
	char c;
	int count;

	count = 0;
	if (u >= 10)
		count = print_uint(u / 10);
	c = '0' + (u % 10);
	count += write(1, &c, 1);
	return (count);
}

/**
 * print_number - prints a signed integer in decimal
 * @n: the number to print
 *
 * Return: number of characters printed
 */
int print_number(int n)
{
	int count;

	if (n < 0)
	{
		count = write(1, "-", 1);
		return (count + print_uint(0 - (unsigned int)n));
	}
	return (print_uint((unsigned int)n));
}
