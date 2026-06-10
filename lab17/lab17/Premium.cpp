#include "Premium.h"

PremiumMeal::PremiumMeal(int _id, const std::string& _name, double _price,
    int _cal, double _fee, const std::string& _dish, bool _delivery)
    : CorporateMeal(_id, _name, _price, _cal, "Премиум")
    , serviceFee(_fee), extraDish(_dish), hasDelivery(_delivery) {
}

double PremiumMeal::getFinalPrice() const {
    double price = CorporateMeal::getFinalPrice();
    return price + serviceFee + (hasDelivery ? 150.0 : 0.0);
}

std::string PremiumMeal::getDescription() const {
    std::string desc = CorporateMeal::getDescription();
    desc += ", доп. блюдо: " + extraDish;
    desc += ", сервисный сбор: " + std::to_string(serviceFee) + " руб.";
    if (hasDelivery) {
        desc += ", доставка включена";
    }
    return desc;
}

void PremiumMeal::displayInfo() const {
    std::cout << "=========================================" << std::endl;
    std::cout << "【ПРЕМИУМ ОБЕД】" << std::endl;
    std::cout << "  ID: " << id << std::endl;
    std::cout << "  Наименование: " << name << std::endl;
    std::cout << "  Базовая цена: " << basePrice << " руб." << std::endl;
    std::cout << "  Итоговая цена: " << getFinalPrice() << " руб." << std::endl;
    std::cout << "  Калорийность: " << calories << " ккал" << std::endl;
    std::cout << "  Доп. блюдо: " << extraDish << std::endl;
    std::cout << "  Сервисный сбор: " << serviceFee << " руб." << std::endl;
    std::cout << "  Доставка: " << (hasDelivery ? "Да" : "Нет") << std::endl;
    std::cout << "=========================================" << std::endl;
}