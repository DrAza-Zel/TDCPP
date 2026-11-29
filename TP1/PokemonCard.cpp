#include "headers/pokemon_card.h"
#include <iostream>

using namespace std;

PokemonCard::PokemonCard(string name, string type, string family, int level,
                         int maxHP, int cost1, string attack1, int damage1,
                         int cost2, string attack2, int damage2)
    : Card(name), pokemonType(type), familyName(family), evolutionLevel(level),
      maxHP(maxHP), hp(maxHP) {
    attacks.push_back(make_tuple(cost1, 0, attack1, damage1));
    attacks.push_back(make_tuple(cost2, 0, attack2, damage2));
}

void PokemonCard::displayInfo() {
    cout << "Pokemon Card - Name: " << cardName << ", Type: " << pokemonType
         << ", Evolution Level: " << evolutionLevel << " of the family \""
         << familyName << ", HP: " << hp << "\"" << endl;
    cout << "Attacks:" << endl;

    for (int i = 0; i < 2; i++) {
        cout << "Attack #" << i << ":" << endl;
        cout << "Attack cost: " << get<0>(attacks[i]) << endl;
        cout << "Attack current energy storage: " << get<1>(attacks[i]) << endl;
        cout << "Attack description: " << get<2>(attacks[i]) << endl;
        cout << "Attack damage: " << get<3>(attacks[i]) << endl;
    }
}

bool PokemonCard::addEnergy(const string& type) {
    if (type != pokemonType) {
        return false;
    }
    for (int i = 0; i < 2; i++) {
        get<1>(attacks[i])++;
    }
    return true;
}

void PokemonCard::attack(int index, PokemonCard& target,
                         const string& player, const string& opponent) {
    cout << "Only 2 attacks exist." << endl;
    if (index < 0 || index >= 2) {
        return;
    }
    int cost = get<0>(attacks[index]);
    if (get<1>(attacks[index]) < cost) {
        cout << "Not enough energy." << endl;
        return;
    }

    int damage = get<3>(attacks[index]);
    cout << player << " attacking " << opponent << "'s Pokemon "
         << target.getName() << " with the Pokemon " << cardName
         << " with its attack: " << get<2>(attacks[index]) << endl;
    cout << "Reducing " << damage << " from " << opponent << "'s Pokemon's HP" << endl;
    target.hp -= damage;
    if (target.hp <= 0) {
        target.hp = 0;
        cout << "Pokemon " << target.getName() << " is knocked out" << endl;
    } else {
        cout << "Pokemon " << target.getName() << " is still alive" << endl;
    }
}

void PokemonCard::heal() {
    hp = maxHP;
}

bool PokemonCard::isAlive() const {
    return hp > 0;
}
