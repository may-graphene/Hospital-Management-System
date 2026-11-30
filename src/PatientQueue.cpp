#include "PatientQueue.h"
#include <stdexcept>

// TODO: Fatma Metwally - implement and test these operations.

void PatientQueue::initialize(std::size_t capacity) {
    throw std::logic_error("TODO: PatientQueue::initialize");
}

bool PatientQueue::enqueue(const Patient& patient) {
    throw std::logic_error("TODO: PatientQueue::enqueue");
}

std::optional<Patient> PatientQueue::dequeue() {
    throw std::logic_error("TODO: PatientQueue::dequeue");
}

std::optional<Patient> PatientQueue::front() const {
    throw std::logic_error("TODO: PatientQueue::front");
}

std::optional<Patient> PatientQueue::back() const {
    throw std::logic_error("TODO: PatientQueue::back");
}

bool PatientQueue::isEmpty() const {
    throw std::logic_error("TODO: PatientQueue::isEmpty");
}

bool PatientQueue::isFull() const {
    throw std::logic_error("TODO: PatientQueue::isFull");
}

void PatientQueue::destroy() {
    throw std::logic_error("TODO: PatientQueue::destroy");
}

std::size_t PatientQueue::count() const {
    throw std::logic_error("TODO: PatientQueue::count");
}

int PatientQueue::estimateWaitingTime(int minutesPerPatient) const {
    throw std::logic_error("TODO: PatientQueue::estimateWaitingTime");
}
