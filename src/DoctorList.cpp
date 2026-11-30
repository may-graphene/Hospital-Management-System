#include "DoctorList.h"
#include <stdexcept>

// TODO: Abdelrahman Roshdy Abdelsattar - implement and test these operations.

DoctorList::~DoctorList() {
    // TODO: delete all nodes safely.
}

void DoctorList::initialize() {
    throw std::logic_error("TODO: DoctorList::initialize");
}

bool DoctorList::insertDoctor(const Doctor& doctor) {
    throw std::logic_error("TODO: DoctorList::insertDoctor");
}

bool DoctorList::deleteDoctor(int doctorID) {
    throw std::logic_error("TODO: DoctorList::deleteDoctor");
}

std::vector<Doctor> DoctorList::traverseForward() const {
    throw std::logic_error("TODO: DoctorList::traverseForward");
}

std::vector<Doctor> DoctorList::traverseBackward() const {
    throw std::logic_error("TODO: DoctorList::traverseBackward");
}
