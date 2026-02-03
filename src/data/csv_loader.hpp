#pragma once

#include <string>
#include <vector>
#include <fstream>

namespace tb {
    class CsvLoader {
        public:
            explicit CsvLoader(const std::string &filepath);
            bool has_next() const;
            std::vector<std::string> get_next_row();
        private:
            std::ifstream file_;
            bool has_next_{false};
            static std::vector<std::string> split_line(const std::string &line);
    };
}
