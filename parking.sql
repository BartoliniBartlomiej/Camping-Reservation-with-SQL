DROP DATABASE IF EXISTS parking;

CREATE DATABASE parking;
USE parking;

CREATE TABLE IF NOT EXISTS Customers (
                                         id INT AUTO_INCREMENT PRIMARY KEY,
                                         first_name VARCHAR(50) NOT NULL,
    last_name VARCHAR(50) NOT NULL,
    license_plate VARCHAR(20) NOT NULL,
    phone VARCHAR(20)
    );

CREATE TABLE IF NOT EXISTS Pitches (
                                       id INT AUTO_INCREMENT PRIMARY KEY,
                                       number VARCHAR(10) NOT NULL,
    type ENUM('standard','VIP','disabled') DEFAULT 'standard',
    price DECIMAL(10,2) NOT NULL,
    capacity INT DEFAULT 4,
    electricity BOOLEAN DEFAULT TRUE,
    water BOOLEAN DEFAULT TRUE
    );

CREATE TABLE IF NOT EXISTS Reservations (
                                            id INT AUTO_INCREMENT PRIMARY KEY,
                                            customer_id INT,
                                            pitch_id INT,
                                            start_time DATETIME,
                                            end_time DATETIME,
                                            FOREIGN KEY (customer_id) REFERENCES Customers(id),
    FOREIGN KEY (pitch_id) REFERENCES Pitches(id)
    );

INSERT INTO Customers (first_name,last_name,license_plate,phone) VALUES
                                                                     ('John','Paul II','ABC123','123456789'),
                                                                     ('Alice','Smith','XYZ987','987654321'),
                                                                     ('Bob','Johnson','QWE456','555555555');

INSERT INTO Pitches (number,type,price,capacity,electricity,water) VALUES
                                                                       ('A1','standard',20.00,4,1,1),
                                                                       ('B2','VIP',35.00,6,1,1),
                                                                       ('C3','disabled',25.00,4,1,0),
                                                                       ('D4','standard',15.00,2,0,0);

INSERT INTO Reservations (customer_id,pitch_id,start_time,end_time) VALUES
                                                                        (1,1,'2025-09-25 14:00:00','2025-09-27 12:00:00'),
                                                                        (2,2,'2025-09-26 16:00:00','2025-09-28 10:00:00');
