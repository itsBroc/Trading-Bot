#include <iostream>

using namespace std;

class TradingBot {
    // Core components
    #include "core/market_data.h"
    #include "core/order.h"
    #include "core/portfolio.h"

    // Strategy components
    #include "strategy/strategy_base.h"
    #include "strategy/my_strategy.h"

    // Risk management
    #include "risk/risk_manager.h"

    // Data handling
    #include "data/csv_loader.h"
    #include "data/data_feed.h"

    // Utilities
    #include "utils/logger.h"
    #include "utils/config.h"
};

int main() {
    TradingBot bot;
    return 0;
}


