#include <stdio.h>
#include <locale.h>
int main()
{
	setlocale(LC_ALL, "RUS");

	printf("Сейчас %d часов %d минут 00 секунд\n", 22, 13);
	printf("Идет %d минута суток\n", 17);
	printf("До полуночи осталось %d час и %d минут\n", 1, 40);
	printf("С 8.00 прошло %d секунд\n", 51720);
	
	return 0;	
}