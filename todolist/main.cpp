#include <iostream>
#include <ctime>
#include "addtask.h"
#include "viewtask.h"
#include "deletetask.h"

int main() {
	srand(time(NULL));
        
	int choice;
        do {
        std::cout << "=====PERSONAL TO-DO LIST=====\n";
        std::cout << "1. Add a task!\n";
        std::cout << "2. View a tasks!\n";
        std::cout << "3. Delete a task!\n";
        std::cout << "4. Exit the program!\n";
        std::cout << "Choice 1-3: ";
        std::cin >> choice;

        switch(choice) {
                case 1:
                        addTasks();
                        break;
                case 2:
                        viewTasks();
                        break;
                case 3:
			                  deleteTask();
                break;
		    }
        }while(choice != 4);
        return 0;
}
