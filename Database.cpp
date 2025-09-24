#include "Database.h"

Database::Database(const std::string& host, int port, const std::string& user,
                   const std::string& password, const std::string& schema_name)
    : session(std::make_unique<mysqlx::Session>(host, port, user, password, schema_name)),
      schema(session->getSchema(schema_name)) // inicjalizacja w liście inicjalizacyjnej
{
    // puste
}
