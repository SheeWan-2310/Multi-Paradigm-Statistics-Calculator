class StatisticsCalculator:

    def __init__(self, numbers):
        if not numbers:
            raise ValueError("The list cannot be empty.")

        self.numbers = list(numbers)

    def calculate_mean(self):
        return sum(self.numbers) / len(self.numbers)

    def calculate_median(self):
        sorted_numbers = sorted(self.numbers)
        n = len(sorted_numbers)
        middle = n // 2

        if n % 2 == 0:
            return (
                sorted_numbers[middle - 1]
                + sorted_numbers[middle]
            ) / 2

        return sorted_numbers[middle]

    def calculate_mode(self):
        frequency = {}

        for number in self.numbers:
            frequency[number] = (
                frequency.get(number, 0) + 1
            )

        max_count = max(frequency.values())

        if max_count == 1:
            return []

        return sorted([
            number
            for number, count in frequency.items()
            if count == max_count
        ])

    def display_results(self):
        print("\nSorted List:", sorted(self.numbers))

        print(f"Mean: {self.calculate_mean():.2f}")

        print(f"Median: {self.calculate_median():.2f}")

        modes = self.calculate_mode()

        if modes:
            print("Mode:", *modes)
        else:
            print("Mode: No mode")


def main():
    print("================================")
    print("PYTHON STATISTICS CALCULATOR")
    print("Object-Oriented Programming")
    print("================================")

    try:
        numbers = list(map(
            int,
            input(
                "Enter integers separated by spaces: "
            ).split()
        ))

        calculator = StatisticsCalculator(numbers)
        calculator.display_results()

    except ValueError as error:
        print("Error:", error)


if __name__ == "__main__":
    main()