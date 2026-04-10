#pragma once

#include <map>
#include <queue>
#include "order.hpp"

class OrderBook {
public:
    // BUY orders → highest price first
    std::map<double, std::queue<Order>, std::greater<>> bids;

    // SELL orders → lowest price first
    std::map<double, std::queue<Order>> asks;

    void addOrder(const Order& order) {
        if (order.isBuy) {
            bids[order.price].push(order);
        }
        else {
            asks[order.price].push(order);
        }
    }
};