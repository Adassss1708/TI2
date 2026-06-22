import json
import os
from datetime import datetime, timedelta


class WishList:
    def __init__(self, filename="wishlist.json"):
        self.filename = filename
        self.items = []
        self.load()

    def add_item(self, product, category, price):
        self.items.append({
            "product": product,
            "category": category,
            "price": price,
            "bought": False,
            "added": datetime.now().isoformat(),
        })
        self.save()

    def remove_item(self, index):
        if 0 <= index < len(self.items):
            self.items.pop(index)
            self.save()

    def toggle_item(self, index):
        if 0 <= index < len(self.items):
            self.items[index]["bought"] = not self.items[index]["bought"]
            self.save()

    def get_items(self):
        return [
            f"[{'✔' if it['bought'] else '✗'}] {it['product']} "
            f"({it['category']}) - {it['price']:.2f} zł"
            for it in self.items
        ]

    def get_reminder(self):
        pending = [it for it in self.items if not it["bought"]]
        if not pending:
            return "Wszystko kupione lub lista jest pusta."
        lines = ["Pamiętaj o tych zakupach:"]
        for it in pending:
            lines.append(f"  • {it['product']} ({it['category']}) - {it['price']:.2f} zł")
        return "\n".join(lines)

    def get_overdue(self, days=30):
        limit = datetime.now() - timedelta(days=days)
        return [
            it for it in self.items
            if not it["bought"] and datetime.fromisoformat(it["added"]) <= limit
        ]

    def save(self):
        with open(self.filename, "w", encoding="utf-8") as f:
            json.dump(self.items, f, ensure_ascii=False, indent=2)

    def load(self):
        if os.path.exists(self.filename):
            with open(self.filename, "r", encoding="utf-8") as f:
                self.items = json.load(f)
