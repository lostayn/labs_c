#ifndef CAR_H
#define CAR_H
#include <string>

class Car
{
public:
    // дефолтный конструктор
    Car();
    // кастомный конструктор
    Car(const std::string& newBrand,
        const std::string& newModel,
        unsigned newYear,
        const std::string& newColor);

    // геттеры и сеттеры для полей класса
    std::string getBrand() const {
        return brand;
    }
    std::string getModel() const {
        return model;
    }
    unsigned getYear() const {
        return year;
    }
    std::string getColor() const {
        return color;
    }

    void setBrand(const std::string& newBrand) {
        brand = newBrand;
    }
    void setModel(const std::string& newModel) {
        model = newModel;
    }
    void setYear(unsigned newYear) {
        year = newYear;
    }
    void setColor(const std::string& newColor) {
        color = newColor;
    }

// поля
private:
    std::string brand;
    std::string model;
    unsigned year;
    std::string color;
};

#endif // CAR_H
