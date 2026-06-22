

SIZE = 10


def bubble_sort(arr):
    n = len(arr)
    for i in range(n - 1):
        for j in range(n - i - 1):
            if arr[j] > arr[j + 1]:
                arr[j], arr[j + 1] = arr[j + 1], arr[j]


def scan_arr(arr):
    for i in range(len(arr)):
        while True:
            try:
                arr[i] = int(input(f"Podaj liczbe {i + 1}: "))
                break
            except ValueError:
                print("To nie jest liczba calkowita, sprobuj jeszcze raz.")


def print_arr(arr):
    for x in arr:
        print(x)


def find_maximum(arr):
    max_val = arr[0]
    for x in arr:
        if x > max_val:
            max_val = x
    return max_val


def find_minimum(arr):
    min_val = arr[0]
    for x in arr:
        if x < min_val:
            min_val = x
    return min_val


def calculate_sum(arr):
    s = 0
    for x in arr:
        s += x
    return s


def calculate_average(s, size):
    return s / size


def find_median(arr):
    sorted_arr = arr[:]
    bubble_sort(sorted_arr)
    n = len(sorted_arr)
    if n % 2 == 0:
        return (sorted_arr[n // 2] + sorted_arr[n // 2 - 1]) / 2
    else:
        return float(sorted_arr[n // 2])


def print_menu():
    print("\n===== MENU =====")
    print("1. Wprowadz liczby")
    print("2. Wyswietl tablice")
    print("3. Znajdz maksimum")
    print("4. Znajdz minimum")
    print("5. Oblicz sume")
    print("6. Oblicz srednia")
    print("7. Oblicz mediane")
    print("0. Wyjdz")
    print("================")


def main():
    print("Tablice")
    numbers = [1, 22, 3, 144, 6, 6, 7, 35, 9, 10]

    while True:
        print_menu()
        try:
            choice = int(input("Wybor: "))
        except ValueError:
            print("Wybierz poprawna opcje!")
            continue

        if choice == 1:
            scan_arr(numbers)
            print("Dane zostaly wprowadzone")
        elif choice == 2:
            print_arr(numbers)
        elif choice == 3:
            print(f"max = {find_maximum(numbers)}")
        elif choice == 4:
            print(f"min = {find_minimum(numbers)}")
        elif choice == 5:
            print(f"sum = {calculate_sum(numbers)}")
        elif choice == 6:
            srednia = calculate_average(calculate_sum(numbers), SIZE)
            print(f"Srednia = {srednia:.2f}")
        elif choice == 7:
            print(f"Mediana = {find_median(numbers):.2f}")
        elif choice == 0:
            print("Do widzenia!")
            break
        else:
            print("Wybierz poprawna opcje!")


if __name__ == "__main__":
    main()
