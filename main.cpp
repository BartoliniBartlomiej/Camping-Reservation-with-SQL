#include <iostream>
#include "Database.h"
#include "Customer.h"
#include "Pitch.h"
#include "Reservation.h"

int main() {
    std::string password;
    std::cout << "Enter MySQL root password: ";
    std::getline(std::cin, password);

    Database db("localhost", 33060, "root", password, "parking");

    int choice;
    do {

        std::cout << "\n1. Show all customers\n2. Show all pitches\n3. Show reservations\n4. Add reservation\n0. Exit\nChoice: ";
        std::cin >> choice;

        switch(choice) {
            case 1:
                system("clear");
                Customer::printAll(db);
                break;
            case 2:
                system("clear");
                Pitch::printAll(db);
                break;
            case 3:
                system("clear");
                Reservation::printAll(db);
                break;
            case 4: {
                system("clear");
                int customer_id, pitch_id;
                std::string start, end;
                std::cout << "Customer ID: "; std::cin >> customer_id;
                std::cout << "Pitch ID: "; std::cin >> pitch_id;
                std::cout << "Start (YYYY-MM-DD HH:MM:SS): "; std::cin >> start;
                std::cout << "End (YYYY-MM-DD HH:MM:SS): "; std::cin >> end;
                Reservation::addReservation(db, customer_id, pitch_id, start, end);
                break;
            }
            case 0: break;
            default: std::cout << "Invalid choice.\n";
        }
    } while(choice != 0);

    return 0;
}
