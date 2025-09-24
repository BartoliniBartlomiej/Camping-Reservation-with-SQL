#include "Reservation.h"
#include <iostream>

void Reservation::printAll(Database& db) {
    auto& sess = db.getSession();  // pobieramy sesję z Database
    auto result = sess.sql(
        "SELECT r.id, c.first_name, c.last_name, p.number, r.start_time, r.end_time "
        "FROM Reservations r "
        "JOIN Customers c ON r.customer_id = c.id "
        "JOIN Pitches p ON r.pitch_id = p.id;"
    ).execute();

    std::cout << "Reservations:\n";
    for (auto row : result.fetchAll()) {
        std::cout << row[0] << " | " << row[1] << " " << row[2]
                  << " | Pitch: " << row[3]
                  << " | " << row[4] << " -> " << row[5] << "\n";
    }
}

void Reservation::addReservation(Database& db, int customer_id, int pitch_id,
                                 const std::string& start, const std::string& end) {
    auto& sess = db.getSession();
    sess.sql("INSERT INTO Reservations (customer_id, pitch_id, start_time, end_time) VALUES (?, ?, ?, ?)")
        .bind(customer_id, pitch_id, start, end)
        .execute();
}
