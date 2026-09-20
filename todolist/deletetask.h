#include <iostream>
#include <fstream>
#include <string>
#include <cstdio>
#include "viewtask.h"

using namespace std;

inline void deleteTask() {
    ifstream task_file("tasks.txt");
    ofstream tempFile("temp.txt");
    string line;
    int numberToDelete;
    
    viewTasks();
    cout << "Enter task number to delete: ";
    cin >> numberToDelete;

    while (getline(task_file, line)) {
        int tabPos = line.find('\t');
        int lineNumber = stoi(line.substr(tabPos + 1)); 

        if (lineNumber == numberToDelete) {
          continue;
        }
        tempFile << line << endl;
    }

    task_file.close();
    tempFile.close();
    remove("tasks.txt");
    rename("temp.txt", "tasks.txt");
}
