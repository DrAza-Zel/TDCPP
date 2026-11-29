#ifndef POKEMONCARD_H
#define POKEMONCARD_H

#include "card.h"
#include <tuple>
#include <vector>

class PokemonCard : public Card {
private:
    std::string pokemonType;
    std::string familyName;
    int evolutionLevel;
    int maxHP;
    int hp;
    // Cout, energie disponible, description et degats.
    std::vector<std::tuple<int, int, std::string, int>> attacks;

public:
    PokemonCard(std::string name, std::string type, std::string family,
                int level, int maxHP, int cost1, std::string attack1, int damage1,
                int cost2, std::string attack2, int damage2);
    void displayInfo() override;
    bool addEnergy(const std::string& type);
    void attack(int index, PokemonCard& target, const std::string& player,
                const std::string& opponent);
    void heal();
    bool isAlive() const;
};

#endif
