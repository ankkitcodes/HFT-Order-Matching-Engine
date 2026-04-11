# HFT Order Matching Engine

A low-latency limit order book simulation written in C++.

## Features
- Price-time priority matching
- Separate bid and ask books
- Partial and full order matching
- Real-time trade execution simulation

## Example

Input:
BUY 10 @ 100  
SELL 5 @ 95  

Output:
TRADE: 5 @ 100

## Architecture
- Order struct
- OrderBook (map + queue)
- Matcher (core engine)

## Future Improvements
- Order cancellation
- Order modification
- Performance benchmarking
- Lock-free data structures
