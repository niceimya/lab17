#include <iostream>
#include <vector>
#include "CorporateMeal.h"
#include "Standard.h"
#include "Premium.h"
#include "DietMeal.h"
#include "VeganMeal.h"

int main() {
    setlocale(LC_ALL, "RU");
    std::cout << "=================================================" << std::endl;
    std::cout << "  КОРПОРАТИВНОЕ ПИТАНИЕ" << std::endl;
    std::cout << "  Иерархия классов и полиморфизм" << std::endl;
    std::cout << "=================================================" << std::endl;

    // Создание объектов
    StandardMeal standard(1, "Бизнес-ланч", 350.0, 750, 10.0, true);
    PremiumMeal premium(2, "Премиум-обед", 500.0, 950, 200.0, "Стейк из мраморной говядины", true);
    DietMeal diet(3, "Легкий обед", 400.0, 450, 500, true, false);
    VeganMeal vegan(4, "Веган-боул", 550.0, 480, 500, "нут и киноа", true);

    // Демонстрация работы через указатели на базовый класс
    std::cout << "\n--- ПОЛИМОРФНОЕ ПОВЕДЕНИЕ ---" << std::endl;
    std::cout << "Вызов displayInfo() через указатели на CorporateMeal:\n" << std::endl;

    std::vector<CorporateMeal*> meals;
    meals.push_back(&standard);
    meals.push_back(&premium);
    meals.push_back(&diet);
    meals.push_back(&vegan);

    for (CorporateMeal* meal : meals) {
        meal->displayInfo();  // Полиморфный вызов
        std::cout << std::endl;
    }

    // Демонстрация виртуальных методов getFinalPrice и getDescription
    std::cout << "\n--- ДЕМОНСТРАЦИЯ ВИРТУАЛЬНЫХ МЕТОДОВ ---" << std::endl;

    for (CorporateMeal* meal : meals) {
        std::cout << "Блюдо: " << meal->getName() << std::endl;
        std::cout << "  Описание: " << meal->getDescription() << std::endl;
        std::cout << "  Итоговая цена: " << meal->getFinalPrice() << " руб." << std::endl;
        std::cout << std::endl;
    }

    // Демонстрация статического метода с полиморфным поведением
    std::cout << "\n--- ВЫЗОВ ЧЕРЕЗ СТАТИЧЕСКИЙ МЕТОД ---" << std::endl;
    CorporateMeal::showMealInfo(&standard);
    CorporateMeal::showMealInfo(&premium);
    CorporateMeal::showMealInfo(&diet);
    CorporateMeal::showMealInfo(&vegan);

    // Проверка специфических методов (через приведение типов)
    std::cout << "\n--- СПЕЦИФИЧЕСКИЕ МЕТОДЫ ПРОИЗВОДНЫХ КЛАССОВ ---" << std::endl;

    VeganMeal* v = dynamic_cast<VeganMeal*>(&vegan);
    if (v) {
        std::cout << "Веганское блюдо? " << (v->isVegan() ? "Да" : "Нет") << std::endl;
        std::cout << "Соответствует диете? " << (v->isDietFriendly() ? "Да" : "Нет") << std::endl;
    }

    DietMeal* d = dynamic_cast<DietMeal*>(&diet);
    if (d) {
        std::cout << "Диетическое блюдо соответствует норме? "
            << (d->isDietFriendly() ? "Да" : "Нет") << std::endl;
    }

    StandardMeal* s = dynamic_cast<StandardMeal*>(&standard);
    if (s) {
        s->setDiscount(15.0);
        std::cout << "Изменена скидка на стандартный обед. Новая цена: "
            << s->getFinalPrice() << " руб." << std::endl;
    }

    std::cout << "\n=================================================" << std::endl;
    std::cout << "ИЕРАРХИЯ КЛАССОВ ПОСТРОЕНА КОРРЕКТНО!" << std::endl;
    std::cout << "Базовый класс (1) -> 3 класса 2-го уровня -> 1 класс 3-го уровня" << std::endl;
    std::cout << "=================================================" << std::endl;

    return 0;
}