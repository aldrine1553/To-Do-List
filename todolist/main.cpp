#include "todo.h"
#include <iostream>

int main() {
	int choice;
	do {
	std::cout << "=====TO-DO LIST=====\n";
	std::cout << "1. Add a task!";
	std::cout << "2. View a tasks!";
	std::cout << "3. Save and Exit";
	std::cout << "Choice 1-3: ";
	std::cin >> choice;

	switch(choice) {
		case 1:
			addTasks();
			break;
		}
	}while(choice != 3);
	return 0;
}
