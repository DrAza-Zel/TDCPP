#include "headers/trainer_card.h"
#include <iostream>

using namespace std;

TrainerCard::TrainerCard(string name, string effect)
    : Card(name), trainerEffect(effect) {
}

string TrainerCard::getEffect() const {
    return trainerEffect;
}

void TrainerCard::displayInfo() {
    cout << "Trainer Card - Name: " << cardName << ", Effect: " << trainerEffect << endl;
}
