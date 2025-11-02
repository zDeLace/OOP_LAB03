#pragma once
#include "Figure.h"
#include <vector>
#include <memory>
#include <iostream>

class Array {
private:
    std::vector<std::shared_ptr<Figure>> data;

public:
    Array() = default;
    ~Array() = default;

    // Для main
    void Add(Figure* f) { data.push_back(std::shared_ptr<Figure>(f)); }

    // Для тестов
    void push(std::shared_ptr<Figure> f) { data.push_back(f); }

    // Удаление
    void Remove(size_t index);
    void remove(size_t index) { Remove(index); }

    // Печать
    void PrintAll(std::ostream& os) const;
    
    // Площадь
    double TotalArea() const;
    double totalArea() const { return TotalArea(); }
};
