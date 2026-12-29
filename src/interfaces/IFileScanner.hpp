#pragma once

#include <filesystem>
#include "Index.hpp"

class IFileScanner{
    public:
        virtual ~IFileScanner() = default;
        virtual void scan(const std::filesystem::path& path, Index& index) = 0;
};