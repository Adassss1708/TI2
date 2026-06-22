import pytest
from datetime import datetime, timedelta
from logic import WishList


@pytest.fixture
def wishlist(tmp_path):
    return WishList(str(tmp_path / "wishlist.json"))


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


def test_reminder_skips_bought(wishlist):
    wishlist.add_item("Słuchawki", "Elektronika", 199.0)
    wishlist.add_item("Buty", "Odzież", 250.0)
    wishlist.toggle_item(0)
    reminder = wishlist.get_reminder()
    assert "Słuchawki" not in reminder
    assert "Buty" in reminder


def test_persistence(tmp_path):
    path = str(tmp_path / "wishlist.json")
    w1 = WishList(path)
    w1.add_item("Buty", "Odzież", 250.0)
    w2 = WishList(path)
    assert w2.get_items() == ["[✗] Buty (Odzież) - 250.00 zł"]


def test_get_overdue(wishlist):
    wishlist.add_item("Słuchawki", "Elektronika", 199.0)
    wishlist.add_item("Buty", "Odzież", 250.0)
    wishlist.items[0]["added"] = (datetime.now() - timedelta(days=40)).isoformat()
    overdue = wishlist.get_overdue(30)
    assert [it["product"] for it in overdue] == ["Słuchawki"]


def test_get_overdue_skips_bought(wishlist):
    wishlist.add_item("Słuchawki", "Elektronika", 199.0)
    wishlist.items[0]["added"] = (datetime.now() - timedelta(days=40)).isoformat()
    wishlist.toggle_item(0)
    assert wishlist.get_overdue(30) == []
