Steps:

Single instrument, limit order book. Have limit orders, quantities, prices, timestamps. 
Integrate price-time priority.

Lock-free ring buffer for inbound orders. Multiple client threads generating orders to feed into queue. 

Make thread-safe queue between client and engine. 

Make central OrderBook object and implement dataset of bids and asks

Documentation:
    cppDocs                - Details on creation of underlying .cpp engine
    PythonDocs             - Details on using engine in Python
    ProjectImplementation  - Project Used in Action, Python and Cterm
