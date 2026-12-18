#include "config.h"

Config config;

void initializeConfig() {
    // Set default values or load from config file
    config.databasePath = "data.db";
    config.exportPath = "flashcards.md";
    config.initialInterval = 1;
    config.minInterval = 1;
    config.maxInterval = 30;
    config.reviewThreshold = 3;
}

