#include "Customer.h"
#include <iostream>

void Customer::printAll(Database& db) {
    auto table = db.getSchema().getTable("Customers");
    auto rows = table.select("*").execute();
    std::cout << "Customers:\n";
    for (auto row : rows) {
        std::cout << row[0] << " | " << row[1] << " " << row[2]
                  << " | " << row[3] << " | " << row[4] << "\n";
    }
}