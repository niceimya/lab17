#include "Standard.h"
#include <iomanip>

StandardMeal::StandardMeal(int _id, const std::string& _name, double _price,
    int _cal, double _discount, bool _hasDrink)
    : CorporateMeal(_id, _name, _price, _cal, "Стандартный")
    , discount(_discount), hasDrink(_hasDrink) {
}

double StandardMeal::getFinalPrice() const {
    // Вызов метода базового класса
    double price = CorporateMeal::getFinalPrice();
    // Применяем скидку
    return price * (1.0 - discount / 100.0);
}

std::string StandardMeal::getDescription() const {
    // Вызов метода базового класса + дополнение
    std::string desc = CorporateMeal::getDescription();
    desc += ", скидка: " + std::to_string(discount) + "%";
    if (hasDrink) {
        desc += ", напиток в комплекте";
    }
    return desc;
}

void StandardMeal::displayInfo() const {
    std::cout << "=========================================" << std::endl;
    std::cout << "【СТАНДАРТНЫЙ ОБЕД】" << std::endl;
    std::cout << "  ID: " << id << std::endl;
    std::cout << "  Наименование: " << name << std::endl;
    std::cout << "  Базовая цена: " << basePrice << " руб." << std::endl;
    std::cout << "  Цена со скидкой: " << getFinalPrice() << " руб." << std::endl;
    std::cout << "  Калорийность: " << calories << " ккал" << std::endl;
    std::cout << "  Скидка: " << discount << "%" << std::endl;
    std::cout << "  Напиток: " << (hasDrink ? "Да" : "Нет") << std::endl;
    std::cout << "=========================================" << std::endl;
}

void StandardMeal::setDiscount(double newDiscount) {
    discount = newDiscount;
}