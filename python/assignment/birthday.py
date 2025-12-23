from datetime import date, datetime
import sys
import inflect

def main():
    birth_date = get_birth_date()
    minutes = calculate_minutes_since(birth_date)
    print_minutes_in_words(minutes)

def get_birth_date():
    dob_str = input("Date of Birth (YYYY-MM-DD): ").strip()
    try:
        return date.fromisoformat(dob_str)
    except ValueError:
        sys.exit("Invalid date")

def calculate_minutes_since(birth_date):
    today = date(2025, 7, 4)

    birth_datetime = datetime.combine(birth_date, datetime.min.time())
    today_datetime = datetime.combine(today, datetime.min.time())
    
    difference = today_datetime - birth_datetime
    print(difference)
    total_minutes = round(difference.total_seconds() / 60)

    return total_minutes

def print_minutes_in_words(minutes):
    p = inflect.engine()
    words = p.number_to_words(minutes, andword="")
    print(words.capitalize() + " minutes")

if __name__ == "__main__":
    main()
