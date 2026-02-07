#1
student_height:float= input()
student_age= input()
print("Student is ",student_age,"years old and",student_height,"meters tall.")
#2
red_light= True
print("The signal is ",red_light)
#3
empid=("EMP2025IT53")
print("The year is",empid[3:7],"the employee department code is",empid[9:11])

stu_name=input()
stu_class=input()
print("Welcome",stu_name," your class is ",stu_class,)

username = " JOHN_DOE "
clean_username = username.strip().lower()
print(clean_username)

#4
units_consumed=350
price_per_unit=6.5
bill= units_consumed*price_per_unit

#5
students = ["Ram", "Sita", "Hari", "Gita"]
students[2] = "Krishna"
print(students)

club_members = {101, 102, 103}
club_members.add(104)
print(104 in club_members)
print(club_members)

cart = ["milk", "bread", "butter"]
cart.insert(1, "eggs")
cart.remove("bread")
print(cart)

stops = ["Stop1", "Stop2", "Stop3", "Stop4", "Stop5"]
print(stops[1:4])

marks = [76, 89, 45, 92, 67]
marks.sort()
marks.reverse()
print(marks)

coords = (28.7041, 77.1025)
lat, lon = coords
print("Latitude:", lat)
print("Longitude:", lon)

guests = ("Ravi", "Suman", "Pooja")
guest_list = list(guests)
guest_list[1] = "Suman Sharma"
guests = tuple(guest_list)
print(guests)

TeamA = {"Riya", "Aman", "Neha"}
TeamB = {"Aman", "Kabir", "Sameer"}
print(TeamA & TeamB)
print(TeamA - TeamB)
print(TeamA | TeamB)
