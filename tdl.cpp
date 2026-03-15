#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Task
 {
    string description;
    bool completed;
};
void addTask(vector<Task>& tasks) 
{
    string desc;
    cout << "Enter task description: ";
    cin.ignore();
    getline(cin, desc);
    tasks.push_back({desc, false});
    cout << "Task added!\n";
}
void viewTasks(const vector<Task>& tasks)
 {
    if (tasks.empty()) {
        cout << "No tasks available.\n";
        return;
    }
    cout << "Your To-Do List:\n";
    for (size_t i = 0; i < tasks.size(); ++i) {
        cout << i + 1 << ". ";
        cout << tasks[i].description << " [";
        cout << (tasks[i].completed ? "Completed" : "Pending") << "]\n";
    }
}
void markCompleted(vector<Task>& tasks) 
{
    int idx;
    cout << "Enter task number to mark as completed: ";
    cin >> idx;
    if (idx < 1 || idx > tasks.size()) {
        cout << "Invalid task number!\n";
        return;
    }
    tasks[idx - 1].completed = true;
    cout << "Task marked as completed!\n";
}
void removeTask(vector<Task>& tasks) 
{
    int idx;
    cout << "Enter task number to remove: ";
    cin >> idx;
    if (idx < 1 || idx > tasks.size()) {
        cout << "Invalid task number!\n";
        return;
    }
    tasks.erase(tasks.begin() + idx - 1);
    cout << "Task removed!\n";
}
int main() 
{
    vector<Task> tasks;
    int choice;
    do {
        cout << "\n--- TO-DO LIST MANAGER ---\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Mark Task as Completed\n";
        cout << "4. Remove Task\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
            case 1: addTask(tasks); break;
            case 2: viewTasks(tasks); break;
            case 3: markCompleted(tasks); break;
            case 4: removeTask(tasks); break;
            case 5: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice Try again.\n";
        }
    } while (choice != 5);
    return 0;
}