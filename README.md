# Mini-DBMS

A miniature relational database management system implemented in C++ with SQL-like query processing and persistent file-backed storage.

## Features

- SQL-like commands for table creation, insertion, deletion, selection and retrieval
- Schema and metadata management
- Persistent file-backed table storage
- Conditional queries and multi-table selection
- Modular C++ components for database, table, row and command interpretation

## Project Structure

- `include/` — Header files
- `src/` — C++ source files
- `testing/` — SQL scripts and test cases
- `CMakeLists.txt` — Build configuration

## Build

```bash
mkdir build
cd build
cmake ..
cmake --build .
```

## Usage

Run the generated executable and enter SQL-like commands, for example:

```sql
create table students (id, name);
insert into students values (1, Gopika);
print students;
```