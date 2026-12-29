// параметры поиска 
#pragma once

#include <cstdint>
#include <string>

struct Query{
    std::string req_extention_ = "";
    uint64_t min_size_ = 0;
    uint64_t max_size_ = 0;
    std::string file_name_substring_ = "";
    bool exact_match_=false;
    bool case_sensitive_=false;
};