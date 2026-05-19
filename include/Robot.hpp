#pragma once

#include <functional>
#include <string>

class Robot
{
public:
    explicit Robot(const std::string& name)
        : name(name)
    {
    }

    void update()
    {
        if (behavior)
        {
            behavior();
        }
    }

    void setBehavior(std::function<void()> fn)
    {
        behavior = fn;
    }

    std::string getName() const
    {
        return name;
    }

private:
    std::string name;

    std::function<void()> behavior;
};