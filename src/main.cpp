#include <iostream>
#include "core/market_data.hpp"
#include "core/order.hpp"
#include "data/csv_loader.hpp"
#include "data/data_feed.hpp"
/*
#include "core/portfolio.hpp"
#include "strategy/strategy_base.h"
#include "strategy/my_strategy.h"
#include "risk/risk_manager.h"

#include "utils/logger.h"
#include "utils/config.h"*/

using namespace std;

class TradingBot {
};

int main() {
    TradingBot bot;

    tb::DataFeed feed("src/data/sample_data1.csv");
    while (feed.has_next()) {
        tb::Candle c = feed.next();
        std::cout
            << c.ts << " "
            << c.symbol << " "
            << c.open << " "
            << c.close << " "
            << c.volume << "\n";        
    }

    return 0;
}


