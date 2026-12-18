#pragma once

#ifndef DATA_STORAGE_H
#define DATA_STORAGE_H

#include <iostream>
#include <sqlite3.h>

#include "card.h"
#include "config.h"

class DataStorage {
public:
    DataStorage(const Config& config);

    void addCard(const Card& card);
    void reviewCards();
    std::vector<Card> getNextCards();

private:
    void openDatabase();
    void closeDatabase();
    void insertCard(const Card& card);
    void retrieveCards();

    Config config;
    sqlite3* db;
};

#endif // DATA_STORAGE_H