
#include <iostream>
#include <string>
using namespace std;

struct Task{
    int id;
    string name;
    int time;
    Task* next;
};

class TaskManager{
private:
    Task* head;
    Task* current;
    int taskCount;

public:
    TaskManager(){
        head = NULL;
        current = NULL;
        taskCount = 0;
    }

    void addTask(){
        Task* t = new Task;
        cout << "Enter Task ID: ";
        cin >> t->id;
        cin.ignore();

        cout << "Enter Task Name: ";
        getline(cin, t->name);

        cout << "Enter Task Time: ";
        cin >> t->time;

        if(t->time <= 0){
            cout << "Time must be greater than 0.\n";
            delete t;
            return;
        }
        if(head == NULL){
            head = t;
            t->next = head;
            current = head;
        }else{
            Task* p = head;
            while(p->next != head){
                p = p->next;
            }
            p->next = t;
            t->next = head;
        }
        taskCount++;
        cout << "Task added successfully!\n";
    }

    void displayTasks(){
        if(head == NULL){
            cout << "\nNo tasks available.\n";
            return;
        }

        Task* p = head;
        cout << "\nTASK LIST\n";
        do{
            cout << "ID: " << p->id << endl;
            cout << "Name: " << p->name << endl;
            cout << "Remaining Time: " << p->time << endl;
            cout << "----------------\n";
            p = p->next;
        } while(p != head);
    }

    void executeNext(){
        if(head == NULL){
            cout << "No tasks to execute.\n";
            return;
        }

        cout << "\nExecuting: " << current->name << endl;
        current->time--;
        cout << "Remaining Time: " << current->time << endl;

        if(current->time == 0){
            cout << "Task completed!\n";
            Task* done = current;

            if(head == current && head->next == head){
                head = NULL;
                current = NULL;
            }
            else{
                Task* p = head;
                while(p->next != current){
                    p = p->next;
                }
                p->next = current->next;
                if(current == head){
                    head = current->next;
                }
                current = current->next;
            }
            delete done;
            taskCount--;
        }
        else{
            current = current->next;
        }
    }

    void runRoundRobin(){
        if(head == NULL){
            cout << "No tasks available.\n";
            return;
        }

        cout << "\nRound Robin execution started!\n";
        while(head != NULL){
            executeNext();
        }
        cout << "\nAll tasks completed!\n";
    }

    void showTotalTasks(){
        cout << "Total Tasks: " << taskCount << endl;
    }

    ~TaskManager(){
        while(head != NULL){
            Task* temp = head;

            if(head->next == head){
                head = NULL;
            }else{
                Task* last = head;
                while(last->next != head){
                    last = last->next;
                }
                last->next = head->next;
                head = head->next;
            }
            delete temp;
        }
    }
};

int main(){
    TaskManager manager;
    int choice;

    do{
        cout << "\nROUND ROBIN TASK MANAGEMENT\n";
        cout << "1. Add Task\n";
        cout << "2. Display Tasks\n";
        cout << "3. Execute Next Task\n";
        cout << "4. Run Round Robin\n";
        cout << "5. Delete Task\n";
        cout << "6. Show Total Tasks\n";
        cout << "7. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice){
            case 1:
                manager.addTask();
                break;

            case 2:
                manager.displayTasks();
                break;

            case 3:
                manager.executeNext();
                break;

            case 4:
                manager.runRoundRobin();
                break;

            case 5:
                manager.showTotalTasks();
                break;

            case 6:
                cout << "Exiting program...\n";
                break;

            default:
                cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 6);

    return 0;
}
