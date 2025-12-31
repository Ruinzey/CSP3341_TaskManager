#include "Task.hpp"

Task::Task(std::string desc) : description(std::move(desc)) {}

void Task::markComplete() {
    completed = true;
}

std::string Task::info() const {
    return description + (completed ? " [Done]" : " [Pending]");
}
