#include <stdio.h>
#include <locale.h>
#include "nik.h"
#include "mat.h"
#define WORK 3 // в библиотеке работают 3 сотрудника
#define SAL 3 // у каждого из них по одной зарплате
int main () {
	setlocale(LC_ALL, "");
	Worker wor[WORK];
	Salary sal[SAL];
	int a = -1; // место, куда программа записывает то, что ввели с клавиатуры
	while (a != 0) {
		show_menu(); // функция из другого файла
	scanf("%d", &a);
	switch (a)	{
	case 0: // выход из программы
		printf("Спасибо, что выбираете нас\n");
		getchar(); // читает лишний символ в scanf ("\n")
		break;
	case 1: // информация о программе
		printf("Над проектом работали студенты 202-ИС-25:\n"); 
		printf("Котов М., Серегин Н., Соколов М.\n");
		getchar();
		break;
	case 2: // информация о работниках
		printf("Информация о работниках:\n");
		printf("A - вывод зарплаты первого сотрудника\n");
		printf("B - вывод зарплаты второго сотрудника\n");
		printf("C - вывод зарплаты третьего сотрудника\n");
		printf("D - вывод зарплаты всех сотрудников\n");
		getchar();
		break;
		int b = -1;
		while (b != 0){
			scanf("%d", &b);
			switch (b){
			case A: 
				
				
			}
		}
		
		
	}
	}
}
