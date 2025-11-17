#include "car.h"

Car::Car() {
    this->brand = "";
    this->model = "";
    this->year = 0;
    this->color = "";
}

Car::Car(const std::string& newBrand,
         const std::string& newModel,
         unsigned newYear,
         const std::string& newColor): brand(newBrand), model(newModel), year(newYear), color(newColor)
{
}
