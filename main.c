/*
 *
 *   ███████╗██╗ ██████╗ ███╗   ██╗ █████╗ ██╗      ██████╗
 *   ██╔════╝██║██╔════╝ ████╗  ██║██╔══██╗██║     ██╔═══██╗
 *   ███████╗██║██║  ███╗██╔██╗ ██║███████║██║     ██║   ██║
 *   ╚════██║██║██║   ██║██║╚██╗██║██╔══██║██║     ██║   ██║
 *   ███████║██║╚██████╔╝██║ ╚████║██║  ██║███████╗╚██████╔╝
 *   ╚══════╝╚═╝ ╚═════╝ ╚═╝  ╚═══╝╚═╝  ╚═╝╚══════╝ ╚═════╝
 *
 *   ▁▂▃▅▇▅▃▂▁▂▃▅▇▅▃▂▁▂▃▅▇▅▃▂▁▂▃▅▇▅▃▂▁▂▃▅▇▅▃▂▁▂▃▅▇▅▃▂▁▂▃▅▇▅▁
 *
 *   ▸ main.c
 *   ▸ 30/12/2026 00:26
 *   ▸ https://signalo.me
 *
 */

#include "sand.h"

void write_line(char c);
void write_grid(char c);

int main()
{
	write_grid('X');
	return 0;
}

char stock_tab(char c)
{
	char grid[10][10] = {
		{c, c, c, c, c, c, c, c, c, c},
		{c, c, c, c, c, c, c, c, c, c},
		{c, c, c, c, c, c, c, c, c, c},
		{c, c, c, c, c, c, c, c, c, c},
		{c, c, c, c, c, c, c, c, c, c},
		{c, c, c, c, c, c, c, c, c, c},
		{c, c, c, c, c, c, c, c, c, c},
		{c, c, c, c, c, c, c, c, c, c},
		{c, c, c, c, c, c, c, c, c, c},
		{c, c, c, c, c, c, c, c, c, c},
	};

	return (grid);
}

void write_line(char c)
{
	int i;
	i = 0;

	while (i < 10)
	{
		sgnlo_putchar(c);
		i++;
	}
	sgnlo_putchar('\n');
}

void write_grid(char c)
{
	int i;
	i = 0;

	sgnlo_putchar('\n');
	while (i < 10)
	{
		write_line(c);
		i++;
	}
}