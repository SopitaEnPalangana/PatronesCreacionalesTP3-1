#pragma once
#include <iostream>
#include <memory>

class Chair {
    public:
    virtual ~Chair() = default;
    virtual std::string sitOn() const = 0;
    virtual std::string description() const = 0;
};

class Table {
    public:
    virtual ~Table() = default;
    virtual std::string setCup() const = 0;
    virtual std::string description(const Chair &collaborator) const = 0;
};

/*class Sofa {
    public:
    virtual ~Sofa(){};
    virtual string sitOn() const = 0;
    virtual string description() const = 0;
};*/