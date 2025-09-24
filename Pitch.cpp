#include "Pitch.h"
#include <iostream>

void Pitch::printAll(Database& db) {
    auto table = db.getSchema().getTable("Pitches");
    auto rows = table.select("*").execute();

    std::cout << "Pitches:\n";
    for (auto row : rows) {
        std::cout << row[0] << " | "  // id
                  << row[1] << " | "  // number
                  << row[2] << " | $" // type
                  << row[3] << " | "  // price
                  << row[4] << " people | "
                  << (row[5].get<bool>() ? "Electricity " : "")
                  << (row[6].get<bool>() ? "Water" : "")
                  << "\n";
    }
}
