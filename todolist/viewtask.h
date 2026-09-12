#ifndef VIEW_H
#define VIEW_H

#include <iostream>
#include <fstream>
#include <cstring>
#include <iomanip>

using namespace std;

inline void viewTasks() {
	ifstream task_file("tasks.txt");
  string choice;
  string add_tasks;

	cout << "Want to view your tasks? y/n: ";
	cin >> choice;
	cin.ignore();
  cout << "\t=======ALL_TASKS=======" << endl;
	while(choice != "n" &&  choice != "N") {

  if(choice == "n" && choice == "N"){
		break;
	}
  int i;
    for(i = 1; getline(task_file, add_tasks); ++i) {
      cout << i << ". " << add_tasks << endl;
    }
  cout << "Want to quit? y/n: ";
  cin >> choice;
  cin.ignore();
  }
}

#endif
