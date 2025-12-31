#include <iostream>
#include "TaskManager.hpp"

int main() {
    TaskManager manager;

    manager.addTask("Finish report");
    manager.addTask("Study for exam");
    manager.addTask("Buy groceries");

    std::cout << "Current tasks:\n";
    manager.listTasks();

    manager.removeTask(1); // remove "Study for exam"

    std::cout << "\nAfter removal:\n";
    manager.listTasks();

    manager.saveToFile("tasks.txt");

    return 0;
}
