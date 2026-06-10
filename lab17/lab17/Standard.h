#pragma once
#ifndef STANDARD_H
#define STANDARD_H

#include "CorporateMeal.h"

class StandardMeal : public CorporateMeal {
private:
    double discount;  // Специфичное поле для стандартного обеда
    bool hasDrink;

public:
    StandardMeal(int _id, const std::string& _name, double _price,
        int _cal, double _discount, bool _hasDrink);

    // Переопределение виртуальных методов с override
    double getFinalPrice() const override;
    std::string getDescription() const override;
    void displayInfo() const override;

    // Дополнительный метод
    void setDiscount(double newDiscount);
};

#endif