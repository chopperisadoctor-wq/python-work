student_A = {"Math", "Physics", "Computer", "English"}
student_B = {"Biology", "Computer", "Math", "Nepali"}

common_subjects = student_A.intersection(student_B)

only_A = student_A.difference(student_B)

only_B = student_B.difference(student_A)

symmetric_items = student_A.symmetric_difference(student_B)

print("Subjects common to both students:", common_subjects)
print("Subjects only Student A takes:", only_A)
print("Subjects only Student B takes:", only_B)
print("Symmetric items:", symmetric_items)
