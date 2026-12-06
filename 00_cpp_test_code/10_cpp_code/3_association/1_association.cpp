#include <iostream>
#include <string>

class Patient {
private:
    std::string name;

public:
    Patient(std::string name)
        : name{ name } {
        std::cout << "Patient 생성\n";
    }

    ~Patient() {
        std::cout << "Patient 소멸\n";
    }

    std::string getName() const {
        return name;
    }
};

class Doctor {
private:
    Patient* patient;

public:
    Doctor()
        : patient{ nullptr } {
        std::cout << "Doctor 생성\n";
    }

    ~Doctor() {
        std::cout << "Doctor 소멸\n";
    }

    void setPatient(Patient* patient) {
        this->patient = patient;
    }

    void treat() const {
        if (patient != nullptr) {
            std::cout << patient->getName()
                      << " 환자를 진료합니다.\n";
        }
    }
};

int main() {
    Doctor doctor;
    Patient patient{ "Hong" };

    doctor.setPatient(&patient);
    doctor.treat();

    return 0;
}