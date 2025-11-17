#ifndef CSVREADER_H
#define CSVREADER_H

#include <string>
#include <vector>
#include <fstream>

#include "car.h"

class CsvReader
{

public:
    // конструктор
    CsvReader(const std::string& filename);

    bool isOpen() const;
    std::vector<Car> readAll();

private:
    std::ifstream fin;

};

#endif // CSVREADER_H
