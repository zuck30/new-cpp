#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <random>
// Define a Card class to represent individual playing cards
class Card {
public:
    enum class Rank {Ace=1, Two, Three, Four, Five, Six, Seven, Eight, Nine, Ten, Jack, Queen, King};
    enum class Suit {Clubs, Diamonds, Hearts, Spades};

    Card(Rank rank, Suit suit) : m_Rank(rank), m_Suit(suit) {}

    int getValue() const {
        if (m_Rank <= Rank::Ten) {
            return static_cast<int>(m_Rank);
        } else if (m_Rank <= Rank::King) {
            return 10;
        } else {
            return 11;
        }
    }

    void print() const {
        std::string rank, suit;
        switch (m_Rank) {
            case Rank::Ace: rank = "Ace"; break;
            case Rank::Two: rank = "Two"; break;
            case Rank::Three: rank = "Three"; break;
            case Rank::Four: rank = "Four"; break;
            case Rank::Five: rank = "Five"; break;
            case Rank::Six: rank = "Six"; break;
            case Rank::Seven: rank = "Seven"; break;
            case Rank::Eight: rank = "Eight"; break;
            case Rank::Nine: rank = "Nine"; break;
            case Rank::Ten: rank = "Ten"; break;
            case Rank::Jack: rank = "Jack"; break;
            case Rank::Queen: rank = "Queen"; break;
            case Rank::King: rank = "King"; break;
        }

        switch (m_Suit) {
            case Suit::Clubs: suit = "Clubs"; break;
            case Suit::Diamonds: suit = "Diamonds"; break;
            case Suit::Hearts: suit = "Hearts"; break;
            case Suit::Spades: suit = "Spades"; break;
        }

        std::cout << rank << " of " << suit << std::endl;
    }

private:
    Rank m_Rank;
    Suit m_Suit;
};

// Define a Deck class to represent a deck of playing cards
class Deck {
public:
    Deck() {
        for (int suit = 0; suit < 4; suit++) {
            for (int rank = 1; rank <= 13; rank++) {
                m_Cards.emplace_back(static_cast<Card::Rank>(rank), static_cast<Card::Suit>(suit));
            }
        }
        shuffle();
    }

    void shuffle() {
        static std::random_device rd;
        static std::mt19937 rng(rd());
        std::shuffle(m_Cards.begin(), m_Cards.end(), rng);
    }

    Card dealCard() {
        Card card = m_Cards.back();
        m_Cards.pop_back();
        return card;
    }

private:
    std::vector<Card> m_Cards;
};

// Define a Hand class to represent a hand of playing cards
class Hand {
public:
    void addCard(Card card) {
        m_Cards.push_back(card);
    }

    int getValue() const {
        int value = 0;
        int aces = 0;
        for (const auto& card : m_Cards) {
            value += card.getValue();
            if (card.getValue() == 11) {
                aces++;
            }
        }
        while (value > 21 && aces > 0) 
		{
            value
// Define a Player class to represent a player in the game
class Player {
public:
Player(std::string name) : m_Name(name) {}
std::string getName() const {
    return m_Name;
}

void addCardToHand(Card card) {
    m_Hand.addCard(card);
}

int getHandValue() const {
    return m_Hand.getValue();
}

void printHand() const {
    std::cout << m_Name << "'s hand:" << std::endl;
    for (const auto& card : m_Hand.getCards()) {
        card.print();
    }
    std::cout << std::endl;
}
protected:
std::string m_Name;
Hand m_Hand;
};

// Define a BlackjackPlayer class to represent a player in the game of blackjack
class BlackjackPlayer : public Player {
public:
BlackjackPlayer(std::string name) : Player(name) {}
bool wantsToHit() const {
    std::cout << m_Name << ", do you want to hit? (y/n)" << std::endl;
    char response;
    std::cin >> response;
    return response == 'y';
}
};

// Define a BlackjackGame class to represent a game of blackjack
class BlackjackGame {
public:
void play() {
std::cout << "Welcome to Blackjack!" << std::endl;
    // Create the deck
    Deck deck;

    // Create the players
    BlackjackPlayer player("Player");
    BlackjackPlayer dealer("Dealer");

    // Deal the initial cards
    player.addCardToHand(deck.dealCard());
    dealer.addCardToHand(deck.dealCard());
    player.addCardToHand(deck.dealCard());
    dealer.addCardToHand(deck.dealCard());

    // Show the initial hands
    player.printHand();
    dealer.printHand();

    // Player's turn
    while (player.getHandValue() < 21 && player.wantsToHit()) {
        player.addCardToHand(deck.dealCard());
        player.printHand();
    }

    // Dealer's turn
    while (dealer.getHandValue() < 17) {
        dealer.addCardToHand(deck.dealCard());
        dealer.printHand();
    }

    // Determine the winner
    int playerValue = player.getHandValue();
    int dealerValue = dealer.getHandValue();

    if (playerValue > 21) {
        std::cout << "Player busts! Dealer wins!" << std::endl;
    } else if (dealerValue > 21) {
        std::cout << "Dealer busts! Player wins!" << std::endl;
    } else if (playerValue > dealerValue) {
        std::cout << "Player wins!" << std::endl;
    } else if (dealerValue > playerValue) {
        std::cout << "Dealer wins!" << std::endl;
    } else {
        std::cout << "It's a tie!" << std::endl;
    }
}
};

// Main function to run the program
int main() {
BlackjackGame game;
game.play();
return 0;
}