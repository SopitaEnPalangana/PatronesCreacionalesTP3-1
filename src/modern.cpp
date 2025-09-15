#include <iostream>
#include <memory>
#include "modern.hpp"

using namespace std;

//Factory methods
unique_ptr<Chair> ModernFurniture::CreateChair() const{
    return make_unique<ModernChair>();
}
unique_ptr<Table> ModernFurniture::CreateTable() const {
    return make_unique<ModernTable>();
}

//Furniture methods

//Chair
string ModernChair::sitOn() const {
    return "Sitting on a Modern Chair";
}

string ModernChair::description() const {
    return "This is a Modern Chair";
}

//Table
string ModernTable::setCup() const {
    return "Setting your cup on a Modern Table.";
}

string ModernTable::description(const Chair &collaborator) const {
    return "This is a Modern Table and " + collaborator.description() + "";
}