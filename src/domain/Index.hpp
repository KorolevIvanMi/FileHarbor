// итоговое хранилище для хранения файлов индексированнных
#pragma once

#include "FileEntry.hpp"

#include <vector>
#include <unordered_map>
#include <string>
#include <filesystem>
#include <chrono>

struct Index{
    std::vector<FileEntry> storage_;
    std::unordered_map<int, std::string> fast_storage_;
    std::filesystem::path index_root_;
    std::chrono::time_point<std::chrono::system_clock> index_time_;
};