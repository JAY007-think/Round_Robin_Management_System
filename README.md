# Round_Robin_Management_System# Round Robin Task Management System

A simple menu-driven Task Management System developed using C++. This project uses a Circular Linked List to store tasks and implements the Round Robin scheduling technique to execute tasks one by one.

## About the Project

The Round Robin Task Management System allows users to add tasks, view their details, and execute them in a circular order.

Each task contains a task ID, name, and execution time. Whenever a task gets its turn, its remaining time is reduced by one. If the remaining time becomes zero, the task is marked as completed and removed from the list.

The system continues giving turns to the remaining tasks until all tasks are completed.

## Features

- Add new tasks
- Display all pending tasks
- Execute the next task
- Run Round Robin scheduling automatically
- Display total number of tasks
- Automatically remove completed tasks
- Dynamic memory allocation using `new` and `delete`

## Data Structures Used

### Circular Linked List
Used to connect all tasks in a circular manner. After the last task, the system returns to the first task.

### Queue Concept
Tasks get execution turns in order. After one turn, the scheduler moves to the next task, providing fair execution to all pending tasks.

## Technologies Used

- C++
- Object-Oriented Programming
- Circular Linked List
- Pointers
- Dynamic Memory Allocation

## How It Works

1. The user adds tasks with an ID, name, and execution time.
2. All tasks are stored in a Circular Linked List.
3. The scheduler selects the current task.
4. The remaining execution time is reduced by one.
5. If the task is completed, it is removed from the list.
6. Otherwise, the scheduler moves to the next task.
7. The process continues until all tasks are completed.

## How to Run

### Compile

```bash
g++ Round_Robin_Management.cpp -o Round_Robin_Management
```

### Execute

On Linux or macOS:

```bash
./Round_Robin_Management
```

On Windows:

```bash
.\Round_Robin_Management.exe
```

## Limitations

- Tasks are stored in memory and are not saved after the program exits.
- Execution time represents simple units, not real seconds.
- Tasks cannot currently be edited once added.
- Task deletion by ID is not implemented yet.

## Future Improvements

- Add task deletion by ID.
- Add task editing.
- Save tasks to a file.
- Improve input validation.
- Display completed tasks separately.

## Author

Jay Soni

B.Tech Computer Science Engineering
