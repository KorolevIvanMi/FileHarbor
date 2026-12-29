// Сущность файла с методанными
#pragma once

#include <cstdint>
#include <filesystem>
#include <chrono>
#include <string>

enum class FileTypes{
    BLOCK_FILE = 1, 
    CHARACTER_FILE = 2,
    DIRECTORY = 3,
    FIFO = 4,
    OTHER = 5,
    REGULAR_FILE = 6,
    SOCKET = 7,
    SIMLINK = 8,
};

struct FileEntry{
    std::filesystem::path absolute_path_ = "";
    uint64_t file_size_ = 0;
    uint64_t amount_of_hard_links_ = 0;
    uint64_t file_hash_ = 0;
    bool is_empty_ = false;
    FileTypes filetype_ = FileTypes::OTHER;
    std::chrono::time_point<std::chrono::system_clock> last_modify_time_;
    std::chrono::time_point<std::chrono::system_clock> created_time_;
    std::filesystem::perms permissions_;
    std::string extentsion_ = "";
};  