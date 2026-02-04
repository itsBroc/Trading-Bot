#include "data_feed.hpp"

#include <stdexcept>
#include <cstdlib>

namespace tb {
    DataFeed::DataFeed(const std::string& filepath) : loader_(filepath){}

    bool DataFeed::has_next() const {
        return loader_.has_next();
    }

    Candle DataFeed::next(){
        if(!header_skipped_){
            if(!loader_.has_next()){
                throw std::runtime_error("DataFeed:no data available");
            }
            loader_.get_next_row();
            header_skipped_ = true;
        }
        auto row = loader_.get_next_row();
        return parse_candle(row);
    }

    Candle DataFeed::parse_candle(const std::vector<std::string>& row) const {
        if(row.size() != 7){
            throw std::runtime_error("DataFeed: Invalid Row Size (Expected 7 Columns)");
        }

        Candle c{};
        c.ts = static_cast<Timestamp>(std::stoll(row[0]));
        c.symbol = row[1];
        c.open = std::stod(row[2]);
        c.high = std::stod(row[3]);
        c.low = std::stod(row[4]);
        c.close = std::stod(row[5]);
        c.volume = std::stod(row[6]);
        
        return c;
    }

}