#pragma once
#ifndef PREMIUM_H
#define PREMIUM_H

#include "CorporateMeal.h"

class PremiumMeal : public CorporateMeal {
private:
    double serviceFee;      // Надбавка за обслуживание
    std::string extraDish;  // Дополнительное блюдо
    bool hasDelivery;       // Доставка к рабочему месту

public:
    PremiumMeal(int _id, const std::string& _name, double _price,
        int _cal, double _fee, const std::string& _dish, bool _delivery);

    double getFinalPrice() const override;
    std::string getDescription() const override;
    void displayInfo() const override;
};

#endif