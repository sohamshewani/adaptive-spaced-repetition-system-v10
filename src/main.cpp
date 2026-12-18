// src/main.cpp
#include <iostream>
#include <cstdlib>
#include <chrono>
#include <ctime>

#include "include/ui.h"

int main(int argc, char *argv[]) {
    // Ensure that the program is run with the appropriate permissions.
    if (getuid() != 0) {
        std::cerr << "This program requires root privileges to run.
Exiting..." << std::endl;
        return 1;
    }

    // Set the random seed based on the current time.
    std::srand(std::time(nullptr));

    // Initialize the UI and start the application.
    ui::UI ui;
    ui.run();

    return 0;
}