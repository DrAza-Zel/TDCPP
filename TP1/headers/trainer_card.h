#ifndef TRAINER_CARD_H
#define TRAINER_CARD_H

#include "card.h"

class TrainerCard : public Card {
private:
    std::string trainerEffect;

public:
    TrainerCard(std::string name, std::string effect);
    std::string getEffect() const;
    void displayInfo() override;
};

#endif
