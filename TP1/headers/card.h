#ifndef CARD_H
#define CARD_H

#include <string>

class Card {
protected:
    std::string cardName;
public:
    explicit Card(const std::string& name) : cardName(name) {}
    virtual ~Card() = default;
    virtual void displayInfo() = 0;

    std::string getName() const {
        return cardName;
    }
};

#endif
