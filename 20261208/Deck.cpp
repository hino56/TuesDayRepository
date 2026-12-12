#include "Deck.h"
#include"Config_Card.h"
#include"Card.h"

#include<memory>
#include<algorithm>
#include<random>
#include<utility>
void Deck::CreateDeck()
{
	for (int suit = 0; suit < Config_Card::SUIT_COUNT; suit++)
	{
		for (int rank = 1; rank <= Config_Card::CARD_COUNT_PER_SUIT; rank++)
		{
			std::string name = Config_Card::SUIT_NAME[suit];
			int point = rank;

			bool isAce = false;


			if (rank == Config_Card::ACE_RANK)
			{
				name += "のA";
				point = Config_Card::ACE_POINT_ONE;
				isAce = true;
			}
			else if (rank >= Config_Card::JACK_RANK)
			{

				if (rank == Config_Card::JACK_RANK)
				{
					name += "のJ";
				}
				else if (rank == Config_Card::QUEEN_RANK)
				{
					name += "のQ";
				}
				else if (rank == Config_Card::KING_RANK)
				{
					name += "のK";
				}
				point = Config_Card::FACE_CARD_POINT;
			}
			else
			{
				name += "の" + std::to_string(rank);
			}
			cards.push_back(std::make_unique<Card>(name, point));
		}
	}

	std::random_device rd;
	std::mt19937 engine(rd());
	std::shuffle(cards.begin(), cards.end(), engine);
}

std::unique_ptr<Card> Deck::DrawCard()
{
	if (cards.empty())
	{
		return nullptr;
	}

	auto card = std::move(cards.back());
	cards.pop_back();
	return card;
}

int Deck::GetCardCount()
{
	return  static_cast<int>(cards.size());
}
