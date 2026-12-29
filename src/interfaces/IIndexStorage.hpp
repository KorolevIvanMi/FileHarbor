#pragma once

#include "Index.hpp"

class IIndexStorage{
    public:
        virtual ~IIndexStorage() =  default;
        virtual void save(const Index& index, const std::filesystem::path& file) const = 0;
        virtual void load(const std::filesystem::path& file) const = 0 ;
};