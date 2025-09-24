#pragma once
#include "Database.h"
#include <string>

class Reservation {
public:
    static void printAll(Database& db);
    static void addReservation(Database& db, int customer_id, int pitch_id,
                               const std::string& start, const std::string& end);
    //mysqlx::Session& getSession() { return *session; }

};
