#include "VeganMeal.h"

VeganMeal::VeganMeal(int _id, const std::string& _name, double _price,
    int _cal, int _maxCal, const std::string& _protein, bool _organic)
    : DietMeal(_id, _name, _price, _cal, _maxCal, true, true)  // vegan = без сахара + без глютена
    , noAnimalProducts(true), plantProtein(_protein), organic(_organic)
{
    category = "Веганский";
}

double VeganMeal::getFinalPrice() const {
    // Вызов метода базового класса (DietMeal)
    double price = DietMeal::getFinalPrice();
    if (organic) {
        price *= 1.15;  // Органические продукты дороже на 15%
    }
    return price;
}

std::string VeganMeal::getDescription() const {
    // Вызов метода базового класса
    std::string desc = DietMeal::getDescription();
    desc += ", веганское меню";
    desc += ", белок: " + plantProtein;
    if (organic) desc += ", органические продукты";
    return desc;
}

void VeganMeal::displayInfo() const {
    std::cout << "=========================================" << std::endl;
    std::cout << "【ВЕГАНСКИЙ ОБЕД (III уровень)】" << std::endl;
    std::cout << "  ID: " << id << std::endl;
    std::cout << "  Наименование: " << name << std::endl;
    std::cout << "  Цена: " << getFinalPrice() << " руб." << std::endl;
    std::cout << "  Калорийность: " << calories << " ккал" << std::endl;
    std::cout << "  Без животных продуктов: Да" << std::endl;
    std::cout << "  Растительный белок: " << plantProtein << std::endl;
    std::cout << "  Органика: " << (organic ? "Да" : "Нет") << std::endl;
    std::cout << "  Соответствует диете: " << (isDietFriendly() ? "Да" : "Нет") << std::endl;
    std::cout << "=========================================" << std::endl;
}

bool VeganMeal::isVegan() const {
    return noAnimalProducts;
}