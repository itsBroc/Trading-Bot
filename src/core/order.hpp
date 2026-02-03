#pragma once

#include <string>
#include <cstdint>
#include "market_data.hpp"

namespace tb {
    enum class Side {
        Buy,
        Sell
    };

    enum class OrderType {
        Market,
        Limit
    };

    enum class OrderStatus {
        New,
        PartiallyFilled,
        Filled,
        Cancelled,
        Rejected
    };

    //represents intent to trade
    struct Order{
        std::uint64_t id{0};
        Timestamp ts{};
        Symbol symbol{};

        Side side{Side::Buy};
        OrderType type{OrderType::Market};

        Quantity qty{0.0};
        Price limit_price{0.0};
    };

    //represents executed trade or what happened to an order
    struct Fill{
        std::uint64_t id{0};
        Timestamp ts{};
        Symbol symbol{};

        Side side{Side::Buy};
        Quantity qty{0.0};
        Price price{0.0};  
        double fee{0.0};
    };
}