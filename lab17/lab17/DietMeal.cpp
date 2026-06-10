#include "DietMeal.h"

DietMeal::DietMeal(int _id, const std::string& _name, double _price,
    int _cal, int _maxCal, bool _noSugar, bool _noGluten)
    : CorporateMeal(_id, _name, _price, _cal, "Диетический")
    , maxCalories(_maxCal), noSugar(_noSugar), noGluten(_noGluten) {
}

double DietMeal::getFinalPrice() const {
    // Диетические обеды могут иметь небольшую наценку
    double price = CorporateMeal::getFinalPrice();
    if (noSugar && noGluten) {
        return price * 1.05;  // +5% за специальное меню
    }
    return price;
}

std::string DietMeal::getDescription() const {
    std::string desc = CorporateMeal::getDescription();
    desc += ", макс. калорий: " + std::to_string(maxCalories);
    if (noSugar) desc += ", без сахара";
    if (noGluten) desc += ", без глютена";
    return desc;
}

void DietMeal::displayInfo() const {
    std::cout << "=========================================" << std::endl;
    std::cout << "【ДИЕТИЧЕСКИЙ ОБЕД】" << std::endl;
    std::cout << "  ID: " << id << std::endl;
    std::cout << "  Наименование: " << name << std::endl;
    std::cout << "  Цена: " << getFinalPrice() << " руб." << std::endl;
    std::cout << "  Калорийность: " << calories << " ккал" << std::endl;
    std::cout << "  Максимум калорий: " << maxCalories << " ккал" << std::endl;
    std::cout << "  Без сахара: " << (noSugar ? "Да" : "Нет") << std::endl;
    std::cout << "  Без глютена: " << (noGluten ? "Да" : "Нет") << std::endl;
    std::cout << "=========================================" << std::endl;
}

bool DietMeal::isDietFriendly() const {
    return calories <= maxCalories;
}