#include <iostream>

class Doctor;

class Patient {
private:
    Doctor* doctor{ nullptr };

public:
    void setDoctor(Doctor* doctor) {
        this->doctor = doctor;
    }

    void receiveTreatment() {
        std::cout << "진료받습니다.\n";
    }
};

class Doctor {
private:
    Patient* patient{ nullptr };

public:
    void setPatient(Patient* patient) {
        this->patient = patient;
    }

    void treat() {
        if (patient != nullptr) {
            patient->receiveTreatment();
        }
    }
};

int main() {
    Doctor doctor;
    Patient patient;

    doctor.setPatient(&patient);
    patient.setDoctor(&doctor);

    doctor.treat();

    return 0;
}