from logic import WishList

CATEGORIES = [
    "Spożywcze", "Elektronika", "Odzież", "Dom i ogród",
    "Książki", "Sport", "Zdrowie i uroda", "Inne",
]


def show_menu():
    print("\n--- Lista Życzeń Zakupowych ---")
    print("1. Pokaż listę produktów")
    print("2. Dodaj produkt")
    print("3. Usuń produkt")
    print("4. Zmień status (kupione/niekupione)")
    print("5. Przypomnienie o zakupach")
    print("6. Wyjście")


def choose_category():
    print("Kategorie:")
    for i, c in enumerate(CATEGORIES):
        print(f"  {i}. {c}")
    idx = input("Wybierz numer kategorii: ").strip()
    if idx.isdigit() and 0 <= int(idx) < len(CATEGORIES):
        return CATEGORIES[int(idx)]
    return "Inne"


def main():
    wishlist = WishList()

    overdue = wishlist.get_overdue(30)
    if overdue:
        names = ", ".join(it["product"] for it in overdue)
        print(f"\n[Przypomnienie] Czekają ponad 30 dni: {names}")

    while True:
        show_menu()
        choice = input("Wybierz opcję (1-6): ").strip()

        match choice:
            case "1":
                items = wishlist.get_items()
                if not items:
                    print("Lista życzeń jest pusta.")
                else:
                    print("\nTwoja lista życzeń:")
                    for idx, item in enumerate(items):
                        print(f"{idx}. {item}")
            case "2":
                product = input("Nazwa produktu: ").strip()
                category = choose_category()
                price = input("Cena: ").strip()
                if not product:
                    print("Nazwa nie może być pusta.")
                    continue
                try:
                    price = float(price.replace(",", "."))
                    wishlist.add_item(product, category, price)
                    print("Dodano produkt.")
                except ValueError:
                    print("Cena musi być liczbą.")
            case "3":
                index = input("Numer produktu do usunięcia: ").strip()
                if index.isdigit():
                    wishlist.remove_item(int(index))
                    print("Produkt usunięty (jeśli istniał).")
                else:
                    print("Błędny numer.")
            case "4":
                index = input("Numer produktu do zmiany statusu: ").strip()
                if index.isdigit():
                    wishlist.toggle_item(int(index))
                    print("Zmieniono status (jeśli istniał).")
                else:
                    print("Błędny numer.")
            case "5":
                print("\n" + wishlist.get_reminder())
            case "6":
                print("\n" + wishlist.get_reminder())
                print("\nDo zobaczenia!")
                break
            case _:
                print("Nieprawidłowy wybór. Spróbuj ponownie.")


if __name__ == "__main__":
    main()
