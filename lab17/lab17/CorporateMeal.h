#pragma once
#ifndef CORPORATE_MEAL_H
#define CORPORATE_MEAL_H

#include <iostream>
#include <string>

class CorporateMeal {
protected:
    int id;
    std::string name;
    double basePrice;
    int calories;
    std::string category;

public:
    // Конструктор
    CorporateMeal(int _id, const std::string& _name,
        double _price, int _cal, const std::string& _cat);

    // Виртуальный деструктор (важен для полиморфизма)
    virtual ~CorporateMeal();

    // Геттеры (обычные методы)
    int getId() const;
    std::string getName() const;
    double getBasePrice() const;
    int getCalories() const;
    std::string getCategory() const;

    // Виртуальные методы (могут быть переопределены)
    virtual double getFinalPrice() const;
    virtual std::string getDescription() const;

    // Чисто виртуальный метод (обязателен для переопределения)
    virtual void displayInfo() const = 0;

    // Статический метод для демонстрации
    static void showMealInfo(const CorporateMeal* meal);
};

#endif