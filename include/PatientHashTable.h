#pragma once
#include "Models.h"
#include <vector>
#include <optional>
#include <cstddef>

// Owner: Ahmed Hazem Mohamed
class PatientHashTable {
public:
    explicit PatientHashTable(std::size_t bucketCount = 31);
    bool insertRecord(const Patient& patient);
    std::optional<Patient> searchRecord(const std::string& nationalID) const;
    bool deleteRecord(const std::string& nationalID);
private:
    // Separate chaining: each bucket contains zero or more records.
    std::vector<std::vector<Patient>> buckets_;
    std::size_t hashFunction(const std::string& nationalID) const;
};
