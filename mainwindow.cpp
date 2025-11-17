#include "mainwindow.h"
#include "./ui_mainwindow.h"

#include "car.h"
#include "csvreader.h"
#include "csvwriter.h"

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

    sortCars();

    refresh();
}

void MainWindow::search() {
    ui->textBrowser->clear();
    for (const auto& car: carList) {
        if (car.getBrand() == ui->editSearch->text().toStdString()) {
            ui->textBrowser->append(QString::fromStdString(car.getBrand()) + " " + QString::fromStdString(car.getModel()) + ": " + QString::number(car.getYear()) + ", " + QString::fromStdString(car.getColor()));
        }
    }
}

void MainWindow::add() {
    std::string brand = ui->lineEdit_1->text().toStdString();
    std::string model = ui->lineEdit_2->text().toStdString();
    std::string color = ui->lineEdit_4->text().toStdString();
    QString yearStr = ui->lineEdit_3->text();
    unsigned year = yearStr.toUInt();

    Car newCar(brand, model, year, color);
    carList.push_back(newCar);
    CsvWriter csvwriter("car.csv");
    csvwriter.writeCar(newCar);

    // сортировка
    sortCars();

    refresh();

    ui->lineEdit_1->clear();
    ui->lineEdit_2->clear();
    ui->lineEdit_3->clear();
    ui->lineEdit_4->clear();
}

void MainWindow::refresh() {
    ui->textBrowser->clear();

    // выводим все автомобили из массива
    for (const auto& car: carList) {
        ui->textBrowser->append(QString::fromStdString(car.getBrand()) + " " +
                                QString::fromStdString(car.getModel()) + ": " +
                                QString::number(car.getYear()) + ", " +
                                QString::fromStdString(car.getColor()));
    }
}

void MainWindow::sortCars() {
    std::sort(carList.begin(), carList.end(), [](const Car& c1, const Car& c2){
        return c1.getBrand() < c2.getBrand();
    });
}

MainWindow::~MainWindow()
{
    delete ui;
}
