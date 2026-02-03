#pragma once

#include "../core/market_data.hpp"
#include "csv_loader.hpp"

namespace tb {
    class DataFeed{
        public:
            explicit DataFeed(const std::string &filepath);
            bool has_next() const;
            Candle next();
        private:
            CsvLoader loader_;
            bool header_skipped_{false};
            Candle parse_candle(const std::vector<std::string>& row) const;
    };
}
