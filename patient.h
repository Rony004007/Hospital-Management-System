#ifndef PATIENT_H
#define PATIENT_H

struct Patient {
    int id;
    char name[50];
    int age;
    char gender[10];
    char disease[50];
    char phone[20];
};

void addPatient();
void viewPatients();
void searchPatient();
void updatePatient();
void deletePatient();

#endif