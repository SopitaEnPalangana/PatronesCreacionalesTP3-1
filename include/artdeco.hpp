#pragma once
#include <iostream>
#include "factory.hpp"

//ArtDeco Furniture Factory
class ArtDecoFurniture : public Factory{
    public:
        std::unique_ptr<Chair> CreateChair() const override;
        std::unique_ptr<Table> CreateTable() const override;
};

//ArtDeco Furniture
class ArtDecoChair : public Chair {
    public:
        std::string sitOn() const override;
        std::string description() const override;
};

class ArtDecoTable : public Table {
    public: 
        std::string setCup() const override;
        std::string description(const Chair &collaborator) const override;
};

