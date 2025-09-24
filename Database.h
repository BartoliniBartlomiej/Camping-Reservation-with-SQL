#pragma once
#include <mysqlx/xdevapi.h>
#include <memory>
#include <string>

class Database {
private:
    std::unique_ptr<mysqlx::Session> session;
    mysqlx::Schema schema;

public:
    Database(const std::string& host, int port, const std::string& user,
             const std::string& password, const std::string& schema_name);

    mysqlx::Schema& getSchema() { return schema; }
    mysqlx::Session& getSession() { return *session; } // <- tutaj
};
