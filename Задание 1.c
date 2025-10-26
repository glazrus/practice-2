#include <stdio.h>
#include <locale.h>
int main()
{
	setlocale(LC_ALL, "RUS");

	printf("Для начала нажмите клавишу Enter.\n");
	getchar();
	printf("123\n");
	printf("\t456\n");

	getchar();
	printf("Для следующего задания нажмите клавишу Enter.\n");

	getchar();
	printf("%2d,\n %3d,\n %5d", 3, 5, 7);

	getchar();
	printf("Для следующего задания нажмите клавишу Enter.\n");

	getchar();
	printf("%10.5f\n ", 12.234657);

	getchar();
	printf("Для следующего задания нажмите клавишу Enter.\n");

	getchar();
	printf("Остаток от деления %d на %d равен %d\n ", 5, 2, 5 % 2);

	getchar();
	printf("Для следующего задания нажмите клавишу Enter.\n");

	getchar();
	printf("%d/%d=%1.1f\n", 7, 5, 1.4);

	getchar();
	printf("Для следующего задания нажмите клавишу Enter.\n");

	getchar();
	printf("%d*%d=%d\n", 2000, 4, 8000);

	getchar();
	printf("Для следующего задания нажмите клавишу Enter.\n");

	getchar();
	printf("%g разделить %e равно %f\n ", 5., 2000000., 5. / 2000000);

	printf("%d разделить %d равно %d\n ", 5., 2000000., 5. / 2000000);
	printf("%f разделить %f равно %f\n ", 5., 2000000., 5. / 2000000);
	printf("%g разделить %g равно %g\n ", 5., 2000000., 5. / 2000000);
	printf("%e разделить %e равно %e\n ", 5., 2000000., 5. / 2000000);
	return 0;
}