# Trading-Bot
HFT Trading Bot for simulations to develop C++

Initial Goal: Build a bot that determines the optimal trades to perform based on historical trading data in basic variable data formats. (CSV, Parquet etc)
    This initial goal is broken down into several stages.
    1. Pull Market Data
        -How to create
    2. Develop a reliable strategy that the bot will use to determine when to buy, sell or hold.
        -How to create
    3. Determine how to place orders, track profit & loss etc.
        -How to create
    4. Risk Management & Metrics

Data (csv for now) --> Strategy (Buy/Sell/Hold) --> Risk (Eliminates bad ideas) --> Execution (Creates fill orders) --> Portfolio (Tracks money) --> Metrics (Reports performance)

End Goal: Enable the bot to trade on live data. This will be more complex due to Auth, networking, latency, and improved strategy.