#pragma once
#ifndef VEGAN_MEAL_H
#define VEGAN_MEAL_H

#include "DietMeal.h"

class VeganMeal : public DietMeal {
private:
    bool noAnimalProducts;
    std::string plantProtein;  // Тип растительного белка
    bool organic;

public:
    VeganMeal(int _id, const std::string& _name, double _price,
        int _cal, int _maxCal, const std::string& _protein, bool _organic);

    // Переопределение методов
    double getFinalPrice() const override;
    std::string getDescription() const override;
    void displayInfo() const override;

    // Дополнительный метод
    bool isVegan() const;
};

#endif