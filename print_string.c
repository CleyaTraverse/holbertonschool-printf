#include <stddef.h>
#include "main.h"

/**
 * print_string - prints a string, or (null) if s is NULL
 * @s: the string to print
 *
 * Return: number of characters printed
 */
int print_string(char *s)
{
	int i;

	if (s == NULL)
		s = "(null)";
	for (i = 0; s[i] != '\0'; i++)
		_putchar(s[i]);
	return (i);
}
