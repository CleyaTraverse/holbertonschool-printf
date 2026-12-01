#include <unistd.h>
#include "main.h"

/**
 * print_unsigned - prints an unsigned integer in decimal
 * @u: the number to print
 *
 * Return: number of characters printed
 */
int print_unsigned(unsigned int u)
{
	char c;
	int count;

	count = 0;
	if (u >= 10)
		count = print_unsigned(u / 10);
	c = '0' + (u % 10);
	count += write(1, &c, 1);
	return (count);
}
