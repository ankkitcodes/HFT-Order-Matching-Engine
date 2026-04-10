#pragma once
#include <cstdint>

struct Order {
	int id;
	bool isBuy; // true for buy, false for sell
	double price;
	int quantity;
	int64_t timestamp; // for FIFO priority

	Order(int id_, bool isBuy_, double price_, int quantity_, int64_t ts)
		: id(id_), isBuy(isBuy_), price(price_), quantity(quantity_), timestamp(ts) {}
};