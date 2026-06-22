import pytest
from logic import WishList


@pytest.fixture
def wishlist():
    return WishList()


def test_add_item(wishlist):
    wishlist.add_item("Słuchawki", "Elektronika", 199.0)
    assert wishlist.get_items() == ["[✗] Słuchawki (Elektronika) - 199.00 zł"]


def test_remove_item(wishlist):
    wishlist.add_item("Słuchawki", "Elektronika", 199.0)
    wishlist.add_item("Buty", "Odzież", 250.0)
    wishlist.remove_item(0)
    assert wishlist.get_items() == ["[✗] Buty (Odzież) - 250.00 zł"]


def test_remove_item_invalid_index(wishlist):
    wishlist.add_item("Słuchawki", "Elektronika", 199.0)
    wishlist.remove_item(10)
    assert wishlist.get_items() == ["[✗] Słuchawki (Elektronika) - 199.00 zł"]


def test_toggle_item(wishlist):
    wishlist.add_item("Słuchawki", "Elektronika", 199.0)
    wishlist.toggle_item(0)
    assert wishlist.get_items() == ["[✔] Słuchawki (Elektronika) - 199.00 zł"]
    wishlist.toggle_item(0)
    assert wishlist.get_items() == ["[✗] Słuchawki (Elektronika) - 199.00 zł"]


def test_toggle_item_invalid_index(wishlist):
    wishlist.toggle_item(10)
    assert wishlist.get_items() == []


def test_reminder_skips_bought(wishlist):
    wishlist.add_item("Słuchawki", "Elektronika", 199.0)
    wishlist.add_item("Buty", "Odzież", 250.0)
    wishlist.toggle_item(0)
    reminder = wishlist.get_reminder()
    assert "Słuchawki" not in reminder
    assert "Buty" in reminder
