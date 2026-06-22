from PyQt6.QtWidgets import (
    QWidget, QVBoxLayout, QPushButton, QListWidget,
    QLineEdit, QComboBox, QMessageBox, QSystemTrayIcon
)
from PyQt6.QtGui import QIcon
from logic import WishList


class WishListUI(QWidget):
    CATEGORIES = [
        "Spożywcze", "Elektronika", "Odzież", "Dom i ogród",
        "Książki", "Sport", "Zdrowie i uroda", "Inne",
    ]

    def __init__(self):
        super().__init__()
        self.setWindowTitle("Lista Życzeń")
        self.resize(360, 480)

        self.wishlist = WishList()
        self.tray = QSystemTrayIcon(QIcon.fromTheme("dialog-information"), self)

        layout = QVBoxLayout()

        self.item_list = QListWidget()
        layout.addWidget(self.item_list)

        self.product_input = QLineEdit()
        self.product_input.setPlaceholderText("Produkt")
        layout.addWidget(self.product_input)

        self.category_input = QComboBox()
        self.category_input.addItems(self.CATEGORIES)
        layout.addWidget(self.category_input)

        self.price_input = QLineEdit()
        self.price_input.setPlaceholderText("Cena")
        layout.addWidget(self.price_input)

        self.add_button = QPushButton("Dodaj")
        self.add_button.clicked.connect(self.add_item)
        layout.addWidget(self.add_button)

        self.toggle_button = QPushButton("Kupione / Niekupione")
        self.toggle_button.clicked.connect(self.toggle_item)
        layout.addWidget(self.toggle_button)

        self.remove_button = QPushButton("Usuń")
        self.remove_button.clicked.connect(self.remove_item)
        layout.addWidget(self.remove_button)

        self.setLayout(layout)
        self.update_item_list()
        self.notify_overdue()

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
            QMessageBox.warning(self, "Błąd", "Nie wybrano produktu!")

    def toggle_item(self):
        selected = self.item_list.currentRow()
        if selected >= 0:
            self.wishlist.toggle_item(selected)
            self.update_item_list()
        else:
            QMessageBox.warning(self, "Błąd", "Nie wybrano produktu!")

    def update_item_list(self):
        self.item_list.clear()
        self.item_list.addItems(self.wishlist.get_items())

    def notify_overdue(self):
        overdue = self.wishlist.get_overdue(30)
        if not overdue:
            return
        names = ", ".join(it["product"] for it in overdue)
        text = f"Te produkty czekają już ponad 30 dni: {names}"
        if QSystemTrayIcon.isSystemTrayAvailable():
            self.tray.show()
            self.tray.showMessage("Przypomnienie o zakupach", text,
                                  QSystemTrayIcon.MessageIcon.Information, 10000)
        else:
            QMessageBox.information(self, "Przypomnienie o zakupach", text)
