#pragma once
#include "PatientQueue.h"
#include "EmergencyQueue.h"
#include "DoctorList.h"
#include "MedicalStack.h"
#include "PatientBST.h"
#include "PatientHashTable.h"
#include <map>

class HospitalSystem {
public:
    void run();
    bool registerPatient(const Patient& patient);
    bool deletePatient(int patientID);
private:
    PatientQueue normalQueue_;
    EmergencyQueue emergencyQueue_;
    DoctorList doctors_;
    PatientBST patients_;
    PatientHashTable records_;
    // Coordination only: each patient owns an independent custom Stack.
    std::map<int, MedicalStack> histories_;
};
