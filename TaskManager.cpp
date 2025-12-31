#include "TaskManager.hpp"
#include <iostream>
#include <fstream>

void TaskManager::addTask(const std::string& description) {
    tasks.emplace_back(description);
}

void TaskManager::removeTask(int index) {
    if (index >= 0 && index < static_cast<int>(tasks.size())) {
        tasks.erase(tasks.begin() + index);
    } else {
        std::cout << "Invalid task index.\n";
    }
}

void TaskManager::listTasks() const {
    if (tasks.empty()) {
        std::cout << "No tasks available.\n";
        return;
    }
    for (size_t i = 0; i < tasks.size(); ++i) {
        std::cout << i << ": " << tasks[i].info() << "\n";
    }
}

void TaskManager::saveToFile(const std::string& filename) const {
    std::ofstream file(filename);
    if (!file) {
        std::cout << "Error opening file.\n";
        return;
    }
    for (const auto& task : tasks) {
        file << task.info() << "\n";
    }
    std::cout << "Tasks saved to " << filename << "\n";
}
