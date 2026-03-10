# login in system
userName= complex(input("create your user name"))
password= complex(input("create your password"))


def user_details(userName, password):
    if password==password and userName==userName:
        return "welcome to eoecen hub"
    elif password!= password and userName!=userName:
        return "invalid login credentials"
    
char=("abcdefghijklmnopqrstuvwxyz", "123456789")

    def grade_range(avarage, research_grade):
        if avarage>=75 and research_grade>=70:
            return "distinction"
        elif avarage>=70 and research_grade>65:
            return"second upper class"
        elif avarage>=65 and research >=60:
            return"second lower class"
        elif avarage< 50:
            return "sorry work extra hard next year"
        else:
            return"pass"
    
avarage=int(input("enter your grade"))
research_grade=int(input("research grade here"))
outcome=grade_range(avarage, research_grade)
print( " remark", outcome.upper())


