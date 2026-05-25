#ifndef APPOINTMENT_H
#define APPOINTMENT_H

struct Appointment {
    int patientId;
    int doctorId;
    char date[20];
    char time[20];
};

void bookAppointment();
void viewAppointments();

#endif