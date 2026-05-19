#include "Robot.hpp"

#include <iostream>

int main()
{
    Robot rover("Rover");
    Robot sentry("Sentry");

    rover.setBehavior([&]()
    {
        std::cout
            << rover.getName()
            << " explores terrain\n";
    });

    sentry.setBehavior([&]()
    {
        std::cout
            << sentry.getName()
            << " scans for threats\n";
    });

    rover.update();
    sentry.update();

    return 0;
}