#pragma once
#include "Models.h"
#include <vector>
#include <optional>

// Owner: Zeyad abdallah gamal
class MedicalStack {
public:
    void push(const VisitRecord& record);
    std::optional<VisitRecord> pop();
    std::optional<VisitRecord> peek() const;
    bool isEmpty() const;
private:
    std::vector<VisitRecord> records_;
};
