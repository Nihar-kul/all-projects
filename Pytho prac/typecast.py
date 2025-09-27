#Typecasting = the process of converting a variable from one data type to another
#              str(), int(), float(), bool()

name = "Nihar Kulkarni"
age =18
gpa = 4.5
is_student = True

print(type(name)) #do the same for the others as well

gpa = int(gpa)
print (gpa)

#age = float(age)
#print(age)

age = str(age)
print(type(age))

age += "1"
print(age)

name = bool(name)
print(name)