#ifndef PLAYER_H
#define PLAYER_H

#include "pokemon_card.h"

class Player {
private:
    std::string playerName;
    std::vector<Card*> benchCards;
    std::vector<PokemonCard*> actionCards;

public:
    Player(std::string name);
    ~Player();
    Player(const Player&) = delete;
    Player& operator=(const Player&) = delete;

    // Le joueur devient responsable de la carte passee en argument.
    void addCardToBench(Card* card);
    void activatePokemonCard(int benchIndex);
    void attachEnergyCard(int benchIndex, int pokemonIndex);
    void displayBench();
    void displayAction();
    void attack(int pokemonIndex, int attackIndex, Player& opponent, int targetIndex);
    void useTrainer(int benchIndex);
};

#endif
