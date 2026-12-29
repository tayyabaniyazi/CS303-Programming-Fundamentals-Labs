
#ifndef MEAL_H
#define MEAL_H

#include <iostream>
#include <string>
using namespace std;

struct Meal {
    int studentID;
    string date;
    int mealQuantity;
};

void recordMeal();
void displayMeals();

#endif
