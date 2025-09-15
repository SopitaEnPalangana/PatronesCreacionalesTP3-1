#pragma once
#include <iostream>
#include "factory.hpp"

//Modern Furniture Factory
class ModernFurniture : public Factory{
    public:
        std::unique_ptr<Chair> CreateChair() const override;
        std::unique_ptr<Table> CreateTable() const override;
};

//Modern Furniture
class ModernChair : public Chair {
    public:
        std::string sitOn() const override;
        std::string description() const override;
};

class ModernTable : public Table {
    public: 
        std::string setCup() const override;
        std::string description(const Chair &collaborator) const override;
};