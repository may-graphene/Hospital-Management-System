#include "EmergencyQueue.h"
#include <stdexcept>

// TODO: Abdulaziz Abdulrahman Hassan - implement and test these operations.

bool EmergencyQueue::insert(const Patient& patient, Severity severity) {
    throw std::logic_error("TODO: EmergencyQueue::insert");
}

std::optional<Patient> EmergencyQueue::removeHighestPriority() {
    throw std::logic_error("TODO: EmergencyQueue::removeHighestPriority");
}

std::optional<Patient> EmergencyQueue::peek() const {
    throw std::logic_error("TODO: EmergencyQueue::peek");
}

bool EmergencyQueue::isEmpty() const {
    throw std::logic_error("TODO: EmergencyQueue::isEmpty");
}

bool EmergencyQueue::higherPriority(const Entry& a, const Entry& b) const {
    throw std::logic_error("TODO: EmergencyQueue::higherPriority");
}

void EmergencyQueue::heapifyUp(std::size_t index) {
    throw std::logic_error("TODO: EmergencyQueue::heapifyUp");
}

void EmergencyQueue::heapifyDown(std::size_t index) {
    throw std::logic_error("TODO: EmergencyQueue::heapifyDown");
}
