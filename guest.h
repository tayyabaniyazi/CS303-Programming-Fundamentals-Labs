
#ifndef GUEST_H
#define GUEST_H

#include <iostream>
#include <string>
using namespace std;

struct GuestMeal {
    int studentID;
    string guestName;
    int mealQuantity;
};

void recordGuestMeal();
void displayGuestMeals();

#endif
