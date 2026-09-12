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
    string add_tasks;
    string choice;

    cout << "Want to add a task? y/n: ";
    cin >> choice;
    cin.ignore();

    while (choice == "y" || choice == "Y") {
        cout << "Add a task: ";
        getline(cin, add_tasks);

        ofstream task_file("tasks.txt", ios::app);
        task_file << add_tasks << endl;
	

        cout << "Added a task! Want to add again? y/n: ";
        cin >> choice;
        cin.ignore();
	}
}
#endif
