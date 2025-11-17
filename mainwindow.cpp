#include "mainwindow.h"
#include "./ui_mainwindow.h"

#include "car.h"
#include "csvreader.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    CsvReader reader("car.csv");
    if (reader.isOpen()) {
        carList = reader.readAll();
    }

    // в данном случае будет вызван дефолтный конструктор
    Car car;
    // вызов кастомного конструктора
    Car car2("Toyota", "Camry", 2020, "Black");

    carList.push_back(car);
    carList.push_back(car2);

    // сортировка
    std::sort(carList.begin(), carList.end(), [](const Car& c1, const Car& c2){
        return c1.getBrand() < c2.getBrand();
    });

    for (const auto& car: carList) {
        ui->textBrowser->append(QString::fromStdString(car.getBrand()) + " " + QString::fromStdString(car.getModel()) + ": " + QString::number(car.getYear()) + ", " + QString::fromStdString(car.getColor()));
    }
}

void MainWindow::search() {
    ui->textBrowser->clear();
    for (const auto& car: carList) {
        if (car.getBrand() == ui->editSearch->text().toStdString()) {
            ui->textBrowser->append(QString::fromStdString(car.getBrand()) + " " + QString::fromStdString(car.getModel()) + ": " + QString::number(car.getYear()) + ", " + QString::fromStdString(car.getColor()));
        }
    }
}

MainWindow::~MainWindow()
{
    delete ui;
}
