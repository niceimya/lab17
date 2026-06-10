#pragma once
#ifndef DIET_H
#define DIET_H

#include "CorporateMeal.h"

class DietMeal : public CorporateMeal {
protected:
    int maxCalories;
    bool noSugar;
    bool noGluten;

public:
    DietMeal(int _id, const std::string& _name, double _price,
        int _cal, int _maxCal, bool _noSugar, bool _noGluten);

    double getFinalPrice() const override;
    std::string getDescription() const override;
    void displayInfo() const override;

    bool isDietFriendly() const;
};

#endif