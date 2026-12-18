#pragma once

#ifndef CONFIG_H
#define CONFIG_H

#include <string>
#include <iostream>

struct Config {
    std::string databasePath = "data.db";
    std::string exportPath = "flashcards.md";
    int initialInterval = 1;
    int minInterval = 1;
    int maxInterval = 30;
    int reviewThreshold = 3;
};

#endif // CONFIG_H