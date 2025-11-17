#ifndef CSVWRITER_H
#define CSVWRITER_H

#include <string>
#include <fstream>
#include "car.h"

class CsvWriter
{
public:
    CsvWriter(const std::string& filename);
    bool isOpen() const;
    void writeCar(const Car& car);

private:
    std::ofstream fout;
};

#endif // CSVWRITER_H
