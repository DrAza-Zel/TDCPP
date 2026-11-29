#include "headers/player.h"
#include "headers/energy_card.h"
#include "headers/trainer_card.h"
#include <iostream>

using namespace std;

Player::Player(string name) : playerName(name) {
}

Player::~Player() {
    for (Card* card : benchCards) {
        delete card;
    }
    for (PokemonCard* pokemon : actionCards) {
        delete pokemon;
    }
}

void Player::addCardToBench(Card* card) {
    benchCards.push_back(card);
}

void Player::activatePokemonCard(int benchIndex) {
    if (benchIndex < 0 || benchIndex >= static_cast<int>(benchCards.size())) {
        return;
    }
    PokemonCard* pokemon = dynamic_cast<PokemonCard*>(benchCards[benchIndex]);
    if (pokemon == nullptr) {
        return;
    }

    actionCards.push_back(pokemon);
    benchCards.erase(benchCards.begin() + benchIndex);
    cout << playerName << " is activating a Pokemon Card: " << pokemon->getName() << endl;
}

void Player::attachEnergyCard(int benchIndex, int pokemonIndex) {
    if (benchIndex < 0 || benchIndex >= static_cast<int>(benchCards.size()) ||
        pokemonIndex < 0 || pokemonIndex >= static_cast<int>(actionCards.size())) {
        return;
    }
    EnergyCard* energy = dynamic_cast<EnergyCard*>(benchCards[benchIndex]);
    PokemonCard* pokemon = actionCards[pokemonIndex];
    if (energy == nullptr || !pokemon->addEnergy(energy->getType())) {
        return;
    }

    cout << playerName << " is attaching Energy Card of type " << energy->getType()
         << " to the Pokemon " << pokemon->getName() << endl;
    benchCards.erase(benchCards.begin() + benchIndex);
    delete energy;
}

void Player::displayBench() {
    cout << "Bench cards for Player " << playerName << ":" << endl;
    for (Card* card : benchCards) {
        card->displayInfo();
    }
}

void Player::displayAction() {
    cout << "Action cards for Player " << playerName << ":" << endl;
    for (PokemonCard* pokemon : actionCards) {
        pokemon->displayInfo();
    }
}

void Player::attack(int pokemonIndex, int attackIndex, Player& opponent, int targetIndex) {
    if (pokemonIndex < 0 || pokemonIndex >= static_cast<int>(actionCards.size()) ||
        targetIndex < 0 || targetIndex >= static_cast<int>(opponent.actionCards.size())) {
        return;
    }
    PokemonCard* pokemon = actionCards[pokemonIndex];
    PokemonCard* target = opponent.actionCards[targetIndex];
    if (pokemon->isAlive() && target->isAlive()) {
        pokemon->attack(attackIndex, *target, playerName, opponent.playerName);
    }
}

void Player::useTrainer(int benchIndex) {
    if (benchIndex < 0 || benchIndex >= static_cast<int>(benchCards.size())) {
        return;
    }
    TrainerCard* trainer = dynamic_cast<TrainerCard*>(benchCards[benchIndex]);
    if (trainer == nullptr || trainer->getEffect() != "heal all your action pokemon") {
        return;
    }

    cout << playerName << " is using the Trainer Card to \"" << trainer->getEffect()
         << "\"" << endl;
    for (PokemonCard* pokemon : actionCards) {
        pokemon->heal();
    }
    benchCards.erase(benchCards.begin() + benchIndex);
    delete trainer;
}
