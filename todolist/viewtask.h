#ifndef VIEW_H
#define VIEW_H

#include <iostream>
#include <fstream>
#include <cstring>
#include <string>
#include <iomanip>

using namespace std;

inline void viewTasks() {
	ifstream task_file("tasks.txt");
  string line;

	
  cout << "===========ALL_TASKS===========" << endl;
	
    for(int i = 1; getline(task_file, line); ++i) {
      string task_text = line.substr(0, line.find("\t"));
      cout << i << ". " << task_text << endl;
    }
}
#endif
