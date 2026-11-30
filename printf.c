#include <stddef.h>
#include "main.h"

/**
 * _printf - produces output according to a format
 * @format: the format string
 *
 * Return: number of characters printed, or -1 on error
 */
int _printf(const char *format, ...)
{
	int i, count;

	if (format == NULL)
		return (-1);
	count = 0;
	for (i = 0; format[i] != '\0'; i++)
		count += _putchar(format[i]);
	return (count);
}
