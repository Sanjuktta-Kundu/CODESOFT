#include <iostream>
#include <vector>

using namespace std;

struct Task {
    string description;
    bool completed;
};

vector<Task> tasks;

// Function to add task
void addTask() {
    Task newTask;

    cin.ignore();

    cout << "Enter task: ";
    getline(cin, newTask.description);

    newTask.completed = false;

    tasks.push_back(newTask);

    cout << "Task Added Successfully!\n";
}

// Function to view tasks
void viewTasks() {

    if(tasks.empty()) {
        cout << "\nNo Tasks Available!\n";
        return;
    }

    cout << "\n===== TO-DO LIST =====\n";

    for(int i = 0; i < tasks.size(); i++) {

        cout << i + 1 << ". "
             << tasks[i].description
             << " [";

        if(tasks[i].completed)
            cout << "Completed";
        else
            cout << "Pending";

        cout << "]\n";
    }
}

// Function to mark task completed
void markCompleted() {

    int taskNumber;

    viewTasks();

    if(tasks.empty())
        return;

    cout << "\nEnter task number to mark as completed: ";
    cin >> taskNumber;

    if(taskNumber >= 1 &&
       taskNumber <= tasks.size()) {

        tasks[taskNumber - 1].completed = true;

        cout << "Task Marked as Completed!\n";
    }
    else {
        cout << "Invalid Task Number!\n";
    }
}

// Function to remove task
void removeTask() {

    int taskNumber;

    viewTasks();

    if(tasks.empty())
        return;

    cout << "\nEnter task number to remove: ";
    cin >> taskNumber;

    if(taskNumber >= 1 &&
       taskNumber <= tasks.size()) {

        tasks.erase(tasks.begin() + taskNumber - 1);

        cout << "Task Removed Successfully!\n";
    }
    else {
        cout << "Invalid Task Number!\n";
    }
}

int main() {

    int choice;

    do {

        cout << "\n===== TO-DO LIST MENU =====\n";

        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Mark Task as Completed\n";
        cout << "4. Remove Task\n";
        cout << "5. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {

            case 1:
                addTask();
                break;

            case 2:
                viewTasks();
                break;

            case 3:
                markCompleted();
                break;

            case 4:
                removeTask();
                break;

            case 5:
                cout << "Exiting Program...\n";
                break;

            default:
                cout << "Invalid Choice! Try Again.\n";
        }

    } while(choice != 5);

    return 0;
}