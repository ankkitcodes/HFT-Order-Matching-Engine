// HFT-Order-Matching-Engine.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
/*
#include <iostream>
#include "order.hpp"

int main()
{
    Order o1(1, true, 100.5, 10, 1);

    std::cout << "Order ID: " << o1.id << "\n";
    std::cout << "Type: " << (o1.isBuy ? "BUY" : "SELL") << "\n";
    std::cout << "Price: " << o1.price << "\n";
    std::cout << "Quantity: " << o1.quantity << "\n";

    return 0;

}
*/

//#include <iostream>
//#include "order.hpp"
//#include "orderbook.hpp"
//
//int main() {
//    OrderBook ob;
//
//    Order o1(1, true, 100, 10, 1);   // BUY
//    Order o2(2, false, 105, 5, 2);   // SELL
//    Order o3(3, true, 101, 7, 3);    // BUY
//
//    ob.addOrder(o1);
//    ob.addOrder(o2);
//    ob.addOrder(o3);
//
//    std::cout << "Top Bid: " << ob.bids.begin()->first << "\n";
//    std::cout << "Top Ask: " << ob.asks.begin()->first << "\n";
//
//    return 0;
//}

#include <iostream>
#include "matcher.hpp"

int main() {
    OrderBook ob;
    Matcher matcher(ob);

	matcher.processOrder(Order(1, true, 100, 10, 1));   // BUY
    matcher.processOrder(Order(2, false, 95, 5, 2)); // SELL - should match
    matcher.processOrder(Order(3, false, 100, 10, 3)); // SELL - partial match

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
