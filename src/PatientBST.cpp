#include "PatientBST.h"

#include <utility>

// Allocate one node, copy the patient into it, and initialize both child pointers.
PatientBST::Node* PatientBST::createNode(const Patient& patient) {
    return new Node{patient, nullptr, nullptr};
}

// Release every node using postorder traversal: left subtree, right subtree, then node.
PatientBST::~PatientBST() {
    auto destroy = [](auto&& self, Node* node) -> void {
        if (node == nullptr) {
            return;
        }

        self(self, node->left);
        self(self, node->right);
        delete node;
    };

    destroy(destroy, root_);
    root_ = nullptr;
}

// Insert by patient ID. IDs must be unique; a duplicate ID is rejected.
bool PatientBST::insert(const Patient& patient) {
    Node* parent = nullptr;
    Node* current = root_;

    while (current != nullptr) {
        parent = current;

        if (patient.id == current->patient.id) {
            return false;
        }

        if (patient.id < current->patient.id) {
            current = current->left;
        } else {
            current = current->right;
        }
    }

    Node* newNode = createNode(patient);

    if (parent == nullptr) {
        root_ = newNode;
    } else if (patient.id < parent->patient.id) {
        parent->left = newNode;
    } else {
        parent->right = newNode;
    }

    return true;
}

// Search iteratively. Return a copy of the patient, or std::nullopt if not found.
std::optional<Patient> PatientBST::search(int patientID) const {
    const Node* current = root_;

    while (current != nullptr) {
        if (patientID == current->patient.id) {
            return current->patient;
        }

        if (patientID < current->patient.id) {
            current = current->left;
        } else {
            current = current->right;
        }
    }

    return std::nullopt;
}

// Find the node with the smallest ID in a subtree (the leftmost node).
PatientBST::Node* PatientBST::findMin(Node* node) const {
    if (node == nullptr) {
        return nullptr;
    }

    while (node->left != nullptr) {
        node = node->left;
    }

    return node;
}

// Recursively remove a node while preserving the BST ordering property.
PatientBST::Node* PatientBST::erase(Node* node, int patientID, bool& removed) {
    if (node == nullptr) {
        return nullptr;
    }

    if (patientID < node->patient.id) {
        node->left = erase(node->left, patientID, removed);
    } else if (patientID > node->patient.id) {
        node->right = erase(node->right, patientID, removed);
    } else {
        removed = true;

        // Case 1: no left child. Replace this node with its right subtree.
        if (node->left == nullptr) {
            Node* replacement = node->right;
            delete node;
            return replacement;
        }

        // Case 2: no right child. Replace this node with its left subtree.
        if (node->right == nullptr) {
            Node* replacement = node->left;
            delete node;
            return replacement;
        }

        // Case 3: two children. Copy the inorder successor, then remove it.
        Node* successor = findMin(node->right);
        node->patient = successor->patient;

        bool successorRemoved = false;
        node->right = erase(node->right, successor->patient.id, successorRemoved);
    }

    return node;
}

// Public deletion operation.
bool PatientBST::deletePatient(int patientID) {
    bool removed = false;
    root_ = erase(root_, patientID, removed);
    return removed;
}

// Append nodes in left-root-right order, which produces ascending patient IDs.
void PatientBST::inorderNodes(const Node* node, std::vector<Patient>& result) const {
    if (node == nullptr) {
        return;
    }

    inorderNodes(node->left, result);
    result.push_back(node->patient);
    inorderNodes(node->right, result);
}

// Return all patients sorted by ID without exposing internal tree nodes.
std::vector<Patient> PatientBST::inorder() const {
    std::vector<Patient> result;
    inorderNodes(root_, result);
    return result;
}
