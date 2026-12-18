#include "data_storage.h"
#include <iostream>
#include <sqlite3.h>
#include <stdexcept>

DataStorage::DataStorage(const Config& config) : config(config) {
    openDatabase();
}

void DataStorage::addCard(const Card& card) {
    insertCard(card);
}

void DataStorage::reviewCards() {
    retrieveCards();
}

std::vector<Card> DataStorage::getNextCards() {
    std::vector<Card> nextCards;
    // Retrieve cards based on next review criteria
    return nextCards;
}

void DataStorage::openDatabase() {
    int rc = sqlite3_open(config.databasePath.c_str(), &db);
    if (rc) {
        std::cerr << "Can't open database: " << sqlite3_errmsg(db) << std::endl;
        sqlite3_close(db);
        throw std::runtime_error("Failed to open database");
    }
}

void DataStorage::closeDatabase() {
    sqlite3_close(db);
}

void DataStorage::insertCard(const Card& card) {
    // SQL Insert logic
}

void DataStorage::retrieveCards() {
    // SQL Retrieve logic
}

