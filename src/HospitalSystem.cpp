#include "HospitalSystem.h"
#include "SystemTests.h"
#include <iostream>
#include <limits>
#include <stdexcept>

bool HospitalSystem::registerPatient(const Patient& patient) {
    // TODO: validate both IDs, insert in both indexes, create history; rollback on failure.
    throw std::logic_error("TODO: registerPatient");
}
bool HospitalSystem::deletePatient(int patientID) {
    // TODO: reject deletion while queued or define a coordinated removal policy.
    // Remove both indexes consistently; decide history retention with team.
    throw std::logic_error("TODO: deletePatient");
}
void HospitalSystem::run() {
    // TODO: initialize normal queue and wire each submenu after implementations are ready.
    while (true) {
        std::cout << "\n=== HOSPITAL MANAGEMENT SYSTEM | STARTER ===\n"
                  << "1. Normal patients\n2. Emergency patients\n3. Doctors\n"
                  << "4. Medical history\n5. Search by patient ID\n6. Search by national ID\n"
                  << "7. Register patient\n8. Delete patient\n9. Run tests\n0. Exit\nChoice: ";
        int choice;
        if (!(std::cin >> choice)) {
            if (std::cin.eof()) return;
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Enter a number.\n"; continue;
        }
        if (choice == 0) return;
        if (choice == 9) runSystemTests();
        else if (choice >= 1 && choice <= 8) std::cout << "TODO: submenu not implemented.\n";
        else std::cout << "Invalid choice.\n";
    }
}
