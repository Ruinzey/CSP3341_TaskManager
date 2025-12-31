#pragma once
#include <string>

class Task {
    std::string description;
    bool completed{false};
public:
    explicit Task(std::string desc);
    void markComplete();
    std::string info() const;
};
