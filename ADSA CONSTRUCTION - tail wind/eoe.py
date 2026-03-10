
def validate_grades():
    while True:
      try:
        avarage= int(input("enter students avarage(%):"))
        if 0<= avarage <=100:
            return avarage
        else:
          print("enter a valid grade between 0 to 100")
      except ValueError :
        print("invalid entry")

def validate_research():
    while True:
      try:
        research_grade= int(input("enter students avarage(%):"))
        if 0<= avarage <=100:
            return avarage
        else:
          print("enter a valid grade between 0 to 100")
      except ValueError:
        print("invalid entry")

#hereee
def grade_range(avarage, research_grade):
    if avarage>=75 and research_grade>=70:
        return "distinction"
    elif avarage>=70 and research_grade>65:
        return"second upper class"
    elif avarage>=65 and research_grade >=60:
        return"second lower class"
    elif avarage< 50:
        return "sorry work extra hard next year"
    else:
        return"pass"
avarage=int(input("enter your grade"))
research_grade=int(input("research grade here"))
outcome=grade_range(avarage, research_grade)
print( " remark", outcome.upper())
