#include "CorporateMeal.h"

CorporateMeal::CorporateMeal(int _id, const std::string& _name,
    double _price, int _cal, const std::string& _cat)
    : id(_id), name(_name), basePrice(_price),
    calories(_cal), category(_cat) {
}

CorporateMeal::~CorporateMeal() {
    // Виртуальный деструктор
}

int CorporateMeal::getId() const { return id; }
std::string CorporateMeal::getName() const { return name; }
double CorporateMeal::getBasePrice() const { return basePrice; }
int CorporateMeal::getCalories() const { return calories; }
std::string CorporateMeal::getCategory() const { return category; }

double CorporateMeal::getFinalPrice() const {
    return basePrice;  // Базовая реализация
}

std::string CorporateMeal::getDescription() const {
    return name + " (" + category + ")";
}

void CorporateMeal::showMealInfo(const CorporateMeal* meal) {
    meal->displayInfo();  // Полиморфный вызов
}