// результаты выполнения поиска
#include <cstdint>
#include <vector>

#include "FileEntry.hpp"

struct ResearchResult{
    std::vector<FileEntry> all_files_;
    uint64_t looked_amount_;
    uint64_t found_amount_;
};