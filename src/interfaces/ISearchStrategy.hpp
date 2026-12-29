#pragma once

#include "ResearchResult.hpp"
#include "Query.hpp"
#include "Index.hpp"

class ISearchStrategy{
    public:
        virtual ~ISearchStrategy() = default;
        virtual ResearchResult Search(const Index& index, const Query& query) const = 0;
};