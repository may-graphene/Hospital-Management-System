#include "PatientHashTable.h"
#include <stdexcept>

// TODO: Ahmed Hazem Mohamed - implement and test these operations.

PatientHashTable::PatientHashTable(std::size_t bucketCount) : buckets_(bucketCount) {
    if (bucketCount == 0) throw std::invalid_argument("bucketCount must be positive");
}

bool PatientHashTable::insertRecord(const Patient& patient) {
    throw std::logic_error("TODO: PatientHashTable::insertRecord");
}

std::optional<Patient> PatientHashTable::searchRecord(const std::string& nationalID) const {
    throw std::logic_error("TODO: PatientHashTable::searchRecord");
}

bool PatientHashTable::deleteRecord(const std::string& nationalID) {
    throw std::logic_error("TODO: PatientHashTable::deleteRecord");
}

std::size_t PatientHashTable::hashFunction(const std::string& nationalID) const {
    throw std::logic_error("TODO: PatientHashTable::hashFunction");
}
