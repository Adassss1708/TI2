class WishList:
    def __init__(self):
        self.items = []

    def add_item(self, product, category, price):
        self.items.append({
            "product": product,
            "category": category,
            "price": price,
            "bought": False,
        })

    def remove_item(self, index):
        if 0 <= index < len(self.items):
            self.items.pop(index)

    def toggle_item(self, index):
        if 0 <= index < len(self.items):
            self.items[index]["bought"] = not self.items[index]["bought"]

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
