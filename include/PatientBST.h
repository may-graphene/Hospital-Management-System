#pragma once
#include "Models.h"
#include <optional>
#include <vector>

// Owner: Fatma tamer sobhy
class PatientBST {
public:
    PatientBST() = default;
    ~PatientBST();

    PatientBST(const PatientBST&) = delete;
    PatientBST& operator=(const PatientBST&) = delete;

    bool insert(const Patient& patient);
    std::optional<Patient> search(int patientID) const;
    bool deletePatient(int patientID);
    std::vector<Patient> inorder() const;

private:
    struct Node {
        Patient patient;
        Node* left = nullptr;
        Node* right = nullptr;
    };

    Node* root_ = nullptr;

    Node* createNode(const Patient& patient);
    Node* findMin(Node* node) const;
    Node* erase(Node* node, int patientID, bool& removed);
    void inorderNodes(const Node* node, std::vector<Patient>& result) const;
};

