#pragma once
#include <vector>
#include <string>
#include "Task.hpp"

class TaskManager {
    std::vector<Task> tasks;
public:
    void addTask(const std::string& description);
    void removeTask(int index);
    void listTasks() const;
    void saveToFile(const std::string& filename) const;
};
