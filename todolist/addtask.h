#ifndef TASKS_H
#define TASKS_H

#include <iostream>
#include <ctime>
#include <fstream>
#include <cstring>
#include "viewtask.h"

using namespace std;

inline void addTasks() {
    string add_tasks, choice, number_task;
    int assignNumber = 0;

    cout << "Want to add a task? y/n: ";
    cin >> choice;
    cin.ignore();

    {
        ifstream infile("tasks.txt");
        string line;
        while (getline(infile, line)) {
            assignNumber++;
        }
    }

    while (choice == "y" || choice == "Y") {

        cout << "Add a task: ";
        getline(cin, add_tasks);
		    
        ofstream task_file("tasks.txt", ios::app);
        assignNumber++;
        task_file << add_tasks << "\t" << assignNumber << endl;
        
        viewTasks();
        cout << "Added a task! Want to add again? y/n: ";
        cin >> choice;
        cin.ignore();
	}
}
#endif
