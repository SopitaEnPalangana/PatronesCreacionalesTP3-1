#include <iostream>
#include <memory>
#include "artdeco.hpp"

using namespace std;

//Factory methods
unique_ptr<Chair> ArtDecoFurniture::CreateChair() const{
    return make_unique<ArtDecoChair>();
}
unique_ptr<Table> ArtDecoFurniture::CreateTable() const {
    return make_unique<ArtDecoTable>();
}

//Furniture methods

//Chair
string ArtDecoChair::sitOn() const {
    return "Sitting on an ArtDeco Chair";
}

string ArtDecoChair::description() const {
    return "This is an ArtDeco Chair";
}

//Table
string ArtDecoTable::setCup() const {
    return "Setting your cup on an ArtDeco Table.";
}

string ArtDecoTable::description(const Chair &collaborator) const {
    return "This is an ArtDeco Table and " + collaborator.description() + "";
}