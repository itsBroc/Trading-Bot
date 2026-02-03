#include "csv_loader.hpp"
#include <sstream>
#include <stdexcept>

//open file, read line, split CSV, return vector<string>

namespace tb {
    CsvLoader::CsvLoader(const std::string& filepath) : file_(filepath){
        if(!file_.is_open()){
            throw std::runtime_error("CsvLoader: failed to open file: " + filepath);
        }
        has_next_ = static_cast<bool>(file_.peek() != EOF);
    }

    bool CsvLoader::has_next() const {
        return has_next_;
    }

    std::vector<std::string> CsvLoader::get_next_row(){
        std::string line;
        if(!std::getline(file_, line)){
            has_next_ = false;
            return {};
        }
        has_next_ = static_cast<bool>(file_.peek() != EOF);
        return split_line(line);
    }

    std::vector<std::string> CsvLoader::split_line(const std::string& line){
        std::vector<std::string> fields;
        std::string field;
        std::stringstream ss(line);

        while(std::getline(ss, field, ',')){
            fields.push_back(field);
        }

        return fields;
    }
}

