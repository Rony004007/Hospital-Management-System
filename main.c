#include <stdio.h>
#include <stdlib.h>

#include "login.h"
#include "patient.h"
#include "doctor.h"
#include "appointment.h"

int main() {
    int choice;

    login();

    while (1) {

        printf("\n=====================================\n");
        printf("        TRIANGLE HOSPITAL LTD\n");
        printf("\n=====================================\n");
        printf("1. Add Patient\n");
        printf("2. View Patients\n");
        printf("3. Search Patient\n");
        printf("4. Update Patient\n");
        printf("5. Delete Patient\n");
        printf("6. Add Doctor\n");
        printf("7. View Doctors\n");
        printf("8. Book Appointment\n");
        printf("9. View Appointments\n");
        printf("10. Exit\n");
        printf("\n======================================\n");

        printf("Enter Choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                addPatient();
                break;

            case 2:
                viewPatients();
                break;

            case 3:
                searchPatient();
                break;

            case 4:
                updatePatient();
                break;

            case 5:
                deletePatient();
                break;

            case 6:
                addDoctor();
                break;

            case 7:
                viewDoctors();
                break;

            case 8:
                bookAppointment();
                break;

            case 9:
                viewAppointments();
                break;

            case 10:
                printf("Thank You!\n");
                exit(0);

            default:
                printf("Invalid Choice!\n");
        }
    }

    return 0;
}