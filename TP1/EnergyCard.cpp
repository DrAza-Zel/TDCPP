#include "headers/energy_card.h"
#include <iostream>

using namespace std;

EnergyCard::EnergyCard(string type) : Card("Energy"), energyType(type) {
}

string EnergyCard::getType() const {
    return energyType;
}

void EnergyCard::displayInfo() {
    cout << "Energy Card - Name: " << cardName << ", Type: " << energyType << endl;
}
