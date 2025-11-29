# GPA Calculator for UET
CREDIT_HOURS = 15
gpa = 0
subjects = int(input("Enter the number of subjects: "))
for i in range(subjects):
    subject_grade = input(f"Enter your grade for subject {i+1}: ")
    credit_hour = int(input(f"Enter credit hour for subject {i+1}: "))

    if subject_grade =='A':
        gpa+= credit_hour*(4)
    elif subject_grade == 'A-':
        gpa+= credit_hour*(3.67)
    elif subject_grade == 'B+':
        gpa+= credit_hour*(3.33)
    elif subject_grade == 'B':
        gpa+= credit_hour*(3)
    elif subject_grade == 'B-':
        gpa+= credit_hour*(2.67)
    elif subject_grade == 'C+':
        gpa+= credit_hour*(2.33)
    elif subject_grade == 'C':
        gpa+= credit_hour*(2)
    elif subject_grade == 'C-':
        gpa+= credit_hour*(1.67)
    elif subject_grade == 'D+':
        gpa+= credit_hour*(1.33)
    elif subject_grade == 'D':
        gpa+= credit_hour*(1)

gpa /= CREDIT_HOURS

print(f"Your GPA: {gpa:.02f}")