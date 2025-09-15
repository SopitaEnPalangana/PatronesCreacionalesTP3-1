#include <iostream>
#include <memory>
#include "victorian.hpp"

using namespace std;

//Factory methods
unique_ptr<Chair> VictorianFurniture::CreateChair() const {
    return make_unique<VictorianChair>();
}
unique_ptr<Table> VictorianFurniture::CreateTable() const {
    return make_unique<VictorianTable>();
}

//Furniture methods

//Chair
string VictorianChair::sitOn() const {
    return "Sitting on a Victorian Chair";
}

string VictorianChair::description() const {
    return "This is a Victorian Chair";
}

//Table
string VictorianTable::setCup() const {
    return "Setting your cup on a Victorian Table.";
}

string VictorianTable::description(const Chair &collaborator) const {
    return "This is a Victorian Table and " + collaborator.description() + "";
}