#ifndef STUDENT_H

#define STUDENT_H
#define NAME_LEN 50
#define CITY_LEN 50
#define COUNTRY_LEN 50
#define ZIP_LEN 20
#define EMAIL_LEN 100

typedef struct{
    char firstName[NAME_LEN];
    char lastName[NAME_LEN];
} Name;
typedef enum{
    MAJOR_CS = 1,
    MAJOR_IT,
    MAJOR_MATH,
    MAJOR_ENGINEERING
} Major;
typedef struct{
    char city[CITY_LEN];
    char country[COUNTRY_LEN];
    char zip[ZIP_LEN];
} Address;
typedef enum{
    Status_Active = 1,
    Status_on_Leave,
    Status_Graduated
} EnrollmentStatus;

typedef struct{
    int id;
    Name fullName;
    Address address;
    int yearLevel;
    int creditsEarned;
    float gpa;
    char email[EMAIL_LEN];
    Major major;
    EnrollmentStatus status;
} Student;

const char *major_to_string(Major major);
const char *status_to_string(EnrollmentStatus status);
void print_student(const Student *s);
int is_valid_gpa(float gpa);
int is_valid_credits(int credits);
#endif