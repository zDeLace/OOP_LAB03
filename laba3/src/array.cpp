#include "../include/Array.h"
#include <stdexcept>

void Array::Remove(size_t index) {
    if (index >= data.size())
        throw std::out_of_range("Invalid index");

    data.erase(data.begin() + index);
}

void Array::PrintAll(std::ostream& os) const {
    for (size_t i = 0; i < data.size(); ++i) {
        os << i << ": ";
        data[i]->print(os);
        os << "\n";
    }
}

double Array::TotalArea() const {
    double sum = 0;
    for (auto &f : data)
        sum += double(*f);
    return sum;
}
