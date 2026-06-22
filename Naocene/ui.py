from PyQt6.QtWidgets import (
    QWidget, QVBoxLayout, QHBoxLayout, QPushButton, QListWidget,
    QLineEdit, QComboBox, QMessageBox
)
from logic import WishList


class WishListUI(QWidget):
    CATEGORIES = [
        "Spożywcze", "Elektronika", "Odzież", "Dom i ogród",
        "Książki", "Sport", "Zdrowie i uroda", "Inne",
    ]

    def __init__(self):
        super().__init__()
        self.setWindowTitle("Lista Życzeń Zakupowych")
        self.setGeometry(100, 100, 460, 420)

        self.wishlist = WishList()
        self.layout = QVBoxLayout()

        self.item_list = QListWidget()
        self.layout.addWidget(self.item_list)

        self.product_input = QLineEdit()
        self.product_input.setPlaceholderText("Nazwa produktu...")
        self.layout.addWidget(self.product_input)

        self.category_input = QComboBox()
        self.category_input.addItems(self.CATEGORIES)
        self.layout.addWidget(self.category_input)

        self.price_input = QLineEdit()
        self.price_input.setPlaceholderText("Cena (np. 19.99)...")
        self.layout.addWidget(self.price_input)

        self.add_button = QPushButton("Dodaj do listy")
        self.add_button.clicked.connect(self.add_item)
        self.layout.addWidget(self.add_button)

        buttons_row = QHBoxLayout()
        self.remove_button = QPushButton("Usuń")
        self.remove_button.clicked.connect(self.remove_item)
        buttons_row.addWidget(self.remove_button)

        self.toggle_button = QPushButton("Kupione / Niekupione")
        self.toggle_button.clicked.connect(self.toggle_item)
        buttons_row.addWidget(self.toggle_button)
        self.layout.addLayout(buttons_row)

        self.remind_button = QPushButton("Przypomnij o zakupach")
        self.remind_button.clicked.connect(self.show_reminder)
        self.layout.addWidget(self.remind_button)

        self.setLayout(self.layout)
        self.update_item_list()

    def add_item(self):
        product = self.product_input.text().strip()
        category = self.category_input.currentText()
        price = self.price_input.text().strip()

        if not product:
            QMessageBox.warning(self, "Błąd", "Podaj nazwę produktu!")
            return
        try:
            price = float(price.replace(",", "."))
        except ValueError:
            QMessageBox.warning(self, "Błąd", "Cena musi być liczbą!")
            return

        self.wishlist.add_item(product, category, price)
        self.product_input.clear()
        self.price_input.clear()
        self.update_item_list()

    def remove_item(self):
        selected = self.item_list.currentRow()
        if selected >= 0:
            self.wishlist.remove_item(selected)
            self.update_item_list()
        else:
            QMessageBox.warning(self, "Błąd", "Nie wybrano produktu do usunięcia!")

    def toggle_item(self):
        selected = self.item_list.currentRow()
        if selected >= 0:
            self.wishlist.toggle_item(selected)
            self.update_item_list()
        else:
            QMessageBox.warning(self, "Błąd", "Nie wybrano produktu!")

    def show_reminder(self):
        QMessageBox.information(self, "Przypomnienie o zakupach",
                               self.wishlist.get_reminder())

    def update_item_list(self):
        self.item_list.clear()
        self.item_list.addItems(self.wishlist.get_items())

    def closeEvent(self, event):
        if any(not it["bought"] for it in self.wishlist.items):
            QMessageBox.information(self, "Zanim wyjdziesz...",
                                   self.wishlist.get_reminder())
        event.accept()
