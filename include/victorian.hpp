#pragma once
#include <iostream>
#include "factory.hpp"

//Victorian Furniture Factory
class VictorianFurniture : public Factory{
    public:
        std::unique_ptr<Chair> CreateChair() const override;
        std::unique_ptr<Table> CreateTable() const override;
};

//Victorian Furniture
class VictorianChair : public Chair{
    public:
        std::string sitOn() const override;
        std::string description() const override;
};

class VictorianTable : public Table 
{
    public: 
        std::string setCup() const override;
        std::string description(const Chair &collaborator) const override;
};