#include "SystemTests.h"
#include <iostream>

void runSystemTests() {
    testQueue();
    testEmergency();
    testDoctorList();
    testStack();
    testBST();
    testHashTable();
    std::cout << "SKIPPED: integration tests not implemented.\n";
}
