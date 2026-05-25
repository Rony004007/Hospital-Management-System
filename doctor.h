#ifndef DOCTOR_H
#define DOCTOR_H

struct Doctor {
    int id;
    char name[50];
    char specialization[50];
    char phone[20];
};

void addDoctor();
void viewDoctors();

#endif