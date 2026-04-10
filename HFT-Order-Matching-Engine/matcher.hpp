#pragma once

#include <iostream>
#include "orderbook.hpp"

class Matcher {
private:
    OrderBook& orderBook;

public:
    Matcher(OrderBook& ob) : orderBook(ob) {}

    void processOrder(Order incoming) {
        if (incoming.isBuy) {
            matchBuyOrder(incoming);
        }
        else {
            matchSellOrder(incoming);
        }
    }

private:
    void matchBuyOrder(Order& incoming) {
        while (!orderBook.asks.empty()) {
            auto bestAskIt = orderBook.asks.begin();
            double bestAskPrice = bestAskIt->first;

            if (incoming.price < bestAskPrice)
                break;

            auto& queue = bestAskIt->second;
            Order& topOrder = queue.front();

            int tradedQty = std::min(incoming.quantity, topOrder.quantity);

            std::cout << "TRADE: " << tradedQty << " @ " << bestAskPrice << "\n";

            incoming.quantity -= tradedQty;
            topOrder.quantity -= tradedQty;

            if (topOrder.quantity == 0)
                queue.pop();

            if (queue.empty())
                orderBook.asks.erase(bestAskIt);

            if (incoming.quantity == 0)
                return;
        }

        // leftover goes to book
        orderBook.addOrder(incoming);
    }

    void matchSellOrder(Order& incoming) {
        while (!orderBook.bids.empty()) {
            auto bestBidIt = orderBook.bids.begin();
            double bestBidPrice = bestBidIt->first;

            if (incoming.price > bestBidPrice)
                break;

            auto& queue = bestBidIt->second;
            Order& topOrder = queue.front();

            int tradedQty = std::min(incoming.quantity, topOrder.quantity);

            std::cout << "TRADE: " << tradedQty << " @ " << bestBidPrice << "\n";

            incoming.quantity -= tradedQty;
            topOrder.quantity -= tradedQty;

            if (topOrder.quantity == 0)
                queue.pop();

            if (queue.empty())
                orderBook.bids.erase(bestBidIt);

            if (incoming.quantity == 0)
                return;
        }

        // leftover goes to book
        orderBook.addOrder(incoming);
    }
};