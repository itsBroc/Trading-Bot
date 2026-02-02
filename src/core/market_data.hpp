#pragma once

#include <string>
#include <cstdint>

namespace tb {
    using Timestamp = std::int64_t;
    using Price = double;
    using Quantity = double;
    using Symbol = std::string;

    struct Candle {
        Timestamp ts{};
        Symbol symbol{};

        Price open{};
        Price high{};
        Price low{};
        Price close{};
        double volume{};
    };

    struct Trade {
        Timestamp ts{};
        Symbol symbol{};

        Price price{};
        Quantity quantity{};
    };
}