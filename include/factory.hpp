#pragma once
#include <iostream>
#include <memory>
#include "furniture.hpp"

class Factory {
    public:
        virtual ~Factory() = default;
        virtual std::unique_ptr<Chair> CreateChair() const = 0;
        virtual std::unique_ptr<Table> CreateTable() const = 0;
};