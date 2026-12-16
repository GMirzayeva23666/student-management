#include <stdio.h>
#include "../include/student.h"

const char *major_to_string(Major major){
    switch (major){
        case MAJOR_CS:
            return "Computer Science";
        case MAJOR_IT:
            return "Information Technology";
        case MAJOR_MATH:
            return "Mathematics";
        case MAJOR_ENGINEERING:
            return "Engineering";
        default:
            return "UnKnown";
    }
}
const char *status_to_string(EnrollmentStatus status){
    switch (status){
        case Status_Active:
            return "Active";
        case Status_on_Leave:
            return "On Leave";
        case Status_Graduated:
            return "Graduated";
        default:
            return "UnKnown";
    }
}
int is_valid_gpa(float gpa) {
    if (gpa >= 0.0f && gpa <= 4.0f){
        return 1;
    }
    return 0;
}
int is_valid_credits(int credits){
    if(credits >= 0 && credits <= 120){
        return 1;
    }
    return 0;
}
void print_student(const Student *s){
    if (s ==NULL){
        printf("Invalid student record\n");
        return;
    }
    printf("ID: %d Name: %s %s Major: %s Year %d Credits: %d GPA: %.2f Status: %s Email: %s Location: %s, %s, (%s)\n",
        s->id,
        s->fullName.firstName,
        s->fullName.lastName,
        major_to_string(s->major),
        s->yearLevel,
        s->creditsEarned,
        s->gpa,
        status_to_string(s->status),
        s->email,
        s->address.city,
        s->address.country,
        s->address.zip);
}
