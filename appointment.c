#include <stdio.h>
#include <stdlib.h>
#include "appointment.h"

void bookAppointment() {

    struct Appointment a;
    FILE *fp;

    fp = fopen("appointments.dat", "ab");

    if(fp == NULL) {
        printf("File Error!\n");
        return;
    }

    printf("\nEnter Patient ID: ");
    scanf("%d", &a.patientId);

    printf("Enter Doctor ID: ");
    scanf("%d", &a.doctorId);

    printf("Enter Appointment Date: ");
    scanf("%s", a.date);

    printf("Enter Appointment Time: ");
    scanf("%s", a.time);

    fwrite(&a, sizeof(a), 1, fp);

    fclose(fp);

    printf("Appointment Booked Successfully!\n");
}
void viewAppointments() {

    struct Appointment a;
    FILE *fp;

    fp = fopen("appointments.dat", "rb");

    if(fp == NULL) {
        printf("No Appointment Records Found!\n");
        return;
    }

    printf("\n======= APPOINTMENT LIST =======\n");

    while(fread(&a, sizeof(a), 1, fp)) {

        printf("Patient ID   : %d\n", a.patientId);
        printf("Doctor ID    : %d\n", a.doctorId);
        printf("Date         : %s\n", a.date);
        printf("Time         : %s\n", a.time);
    }

    fclose(fp);
}