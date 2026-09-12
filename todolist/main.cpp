#include <iostream>
#include "addtask.h"
#include "viewtask.h"

int main() {
        int choice;
        do {
        std::cout << "=====PERSONAL TO-DO LIST=====\n";
        std::cout << "1. Add a task!\n";
        std::cout << "2. View a tasks!\n";
        std::cout << "3. Deleting a task\n";
        std::cout << "4. save and exit\n";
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
                        std::cout << "DELETING A TASK..." << std::endl;
                }
        }while(choice != 4);
        return 0;
}
