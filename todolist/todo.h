#ifndef TASKS_H
#define TASKS_H

#include <iostream>
#include <fstream>
#include <cstring>

using namespace std;
// add task
// view task
// mark task as completed 
inline void addTasks() {
	char choice;
	string add_tasks;
	
	
	do {
		
cout << "Want to add a tasks? y/n: ";
	cin >> choice;
	cin.ignore();

	if(choice == 'n' && choice == 'N'){
		break;
	}
	
		cout << "Add a tasks: ";
		getline(cin, add_tasks);
	
	 ofstream task_file("tasks.txt", ios::app);
		task_file << add_tasks;

	}while(choice != 'n' &&  choice != 'N'); 
	
	
}

#endif
