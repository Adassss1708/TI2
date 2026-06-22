from PyQt6.QtWidgets import QApplication
from ui import WishListUI
import sys

if __name__ == "__main__":
    app = QApplication(sys.argv)
    window = WishListUI()
    window.show()
    sys.exit(app.exec())
