#pragma once
#include "Models.h"
#include <vector>
#include <optional>
#include <cstddef>

// Owner: Abdulaziz Abdulrahman Hassan
class EmergencyQueue {
public:
    bool insert(const Patient& patient, Severity severity);
    std::optional<Patient> removeHighestPriority();
    std::optional<Patient> peek() const;
    bool isEmpty() const;
    bool updateSeverity(int patientID, Severity severity);
private:
    struct Entry { Patient patient; Severity severity; std::size_t order; };
    std::vector<Entry> heap_;
    std::size_t nextOrder_ = 0;
    bool higherPriority(const Entry& a, const Entry& b) const;
    void heapifyUp(std::size_t index);
    void heapifyDown(std::size_t index);
    std::optional<std::size_t> findPatient(int patientID) const;
    void reHeapify(std::size_t index);
};
