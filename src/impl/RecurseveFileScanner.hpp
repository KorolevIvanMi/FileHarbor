#pragma once

#include "IFileScanner.hpp"

class RecurseveFileScanner : IFileScanner{
    public:
        void scan(const std::filesystem::path& root, Index& index) override;
};

