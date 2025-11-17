#include <sstream>
#include "fstream"

#include "csvreader.h"

// вызов конструктора
CsvReader::CsvReader(const std::string& filename) {
    fin = std::ifstream(filename);
}

bool CsvReader::isOpen() const {
    return fin.is_open();
}

std::vector<Car> CsvReader::readAll() {
    std::vector<Car> carList;
    std::string word;
    while (!fin.eof()) {
        std::vector<std::string> row;
        std::string line;
        std::getline(fin, line);
        std::stringstream s(line);

        while (std::getline(s, word, ';'))
        {
            row.push_back(word);
        }

        // создание объекта класса Car и инициализация его свойств
        Car car;
        car.setBrand(row[0]);
        car.setModel(row[1]);
        car.setYear(std::stoi(row[2]));
        car.setColor(row[3]);

        carList.push_back(car);
    }

    return carList;
}
