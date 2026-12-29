#pragma once

#include <cstdint>
#include <filesystem>

class IHasher{
    virtual ~IHasher() = default;
    virtual uint64_t hash(const std::filesystem::path& file) const = 0;
};