#include "csvwriter.h"
#include <iostream>

CsvWriter::CsvWriter(const std::string& filename) {
    fout.open(filename, std::ios::app);
}

bool CsvWriter::isOpen() const {
    return fout.is_open();
}

void CsvWriter::writeCar(const Car& car) {
    if (!isOpen()) {
        std::cerr << "Файл не открыт для записи" << std::endl;
        return;
    }

    fout << "\n"
         << car.getBrand() << ";"
         << car.getModel() << ";"
         << car.getYear() << ";"
         << car.getColor() << "\n";

    fout.flush();
}
