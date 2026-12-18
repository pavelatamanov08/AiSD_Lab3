import matplotlib.pyplot as plt
import pandas as pd

PART1 = "C:/Users/Admin/Desktop/AiSD/AiSD_Lab3/part1.csv"
PART1_AVERAGE = "C:/Users/Admin/Desktop/AiSD/AiSD_Lab3/part1_average.csv"
PART2 = "C:/Users/Admin/Desktop/AiSD/AiSD_Lab3/part2.csv"
PART3 = "C:/Users/Admin/Desktop/AiSD/AiSD_Lab3/part3.csv"

def plot_part1():
    data = pd.read_csv(PART1)
    fig, axes = plt.subplots(1, 2, figsize=(12, 6))

    sizes = data["Size"]
    selection_comparisons = data["Selection_Comparisons"]
    selection_copies = data["Selection_Copies"]
    comb_comparisons = data["Comb_Comparisons"]
    comb_copies = data["Comb_Copies"]
    merge_comparisons = data["Merge_Comparisons"]
    merge_copies = data["Merge_Copies"]

    axes[0].plot(sizes, selection_comparisons, label="Selection Comparisons", marker='.')
    axes[1].plot(sizes, selection_copies, label="Selection Copies", marker='.')
    axes[0].plot(sizes, comb_comparisons, label="Comb Comparisons", marker='.')
    axes[1].plot(sizes, comb_copies, label="Comb Copies", marker='.')
    axes[0].plot(sizes, merge_comparisons, label="Merge Comparisons", marker='.')
    axes[1].plot(sizes, merge_copies, label="Merge Copies", marker='.')
    axes[0].grid()
    axes[1].grid()
    axes[0].set_xlabel("Size")
    axes[0].set_ylabel("Count")
    axes[0].set_title("Part 1: Comparisons")
    axes[0].legend()
    axes[1].legend()
    axes[1].set_xlabel("Size")
    axes[1].set_ylabel("Count")
    axes[1].set_title("Part 1: Copies")
    plt.show()

def plot_part1_average():
    data = pd.read_csv(PART1_AVERAGE)
    fig, axes = plt.subplots(1, 2, figsize=(12, 6))

    sizes = data["Size"]
    selection_average_comparisons = data["Selection_average_comparisons"]
    selection_average_copies = data["Selection_average_copies"]
    comb_average_comparisons = data["Comb_average_comparisons"]
    comb_average_copies = data["Comb_average_copies"]
    merge_average_comparisons = data["Merge_average_comparisons"]
    merge_average_copies = data["Merge_average_copies"]

    axes[0].plot(sizes, selection_average_comparisons, label="Selection Average Comparisons", marker='.')
    axes[1].plot(sizes, selection_average_copies, label="Selection Average Copies", marker='.')
    axes[0].plot(sizes, comb_average_comparisons, label="Comb Average Comparisons", marker='.')
    axes[1].plot(sizes, comb_average_copies, label="Comb Average Copies", marker='.')
    axes[0].plot(sizes, merge_average_comparisons, label="Merge Average Comparisons", marker='.')
    axes[1].plot(sizes, merge_average_copies, label="Merge Average Copies", marker='.')
    axes[0].grid()
    axes[1].grid()
    axes[0].set_xlabel("Size")
    axes[0].set_ylabel("Average Count")
    axes[0].set_title("Part 1: Average numbers of Comparisons")
    axes[0].legend()
    axes[1].set_xlabel("Size")
    axes[1].set_ylabel("Average Count")
    axes[1].set_title("Part 1: Average numbers of Copies")
    axes[1].legend()
    plt.show()


def plot_part2():
    data = pd.read_csv(PART2)
    fig, axes = plt.subplots(1, 2, figsize=(12, 6))

    sizes = data["Size"]
    selection_comparisons = data["Selection_Comparisons"]
    selection_copies = data["Selection_Copies"]
    comb_comparisons = data["Comb_Comparisons"]
    comb_copies = data["Comb_Copies"]
    merge_comparisons = data["Merge_Comparisons"]
    merge_copies = data["Merge_Copies"]

    axes[0].plot(sizes, selection_comparisons, label="Selection Comparisons", marker='.')
    axes[1].plot(sizes, selection_copies, label="Selection Copies", marker='.')
    axes[0].plot(sizes, comb_comparisons, label="Comb Comparisons", marker='.')
    axes[1].plot(sizes, comb_copies, label="Comb Copies", marker='.')
    axes[0].plot(sizes, merge_comparisons, label="Merge Comparisons", marker='.')
    axes[1].plot(sizes, merge_copies, label="Merge Copies", marker='.')
    axes[0].grid()
    axes[1].grid()
    axes[0].set_xlabel("Size")
    axes[0].set_ylabel("Count")
    axes[0].set_title("Part 2: Comparisons and Copies of Sorted Array")
    axes[1].set_xlabel("Size")
    axes[1].set_ylabel("Count")
    axes[1].set_title("Part 2: Comparisons and Copies of Sorted Array")
    axes[0].legend()
    axes[1].legend()
    plt.show()

def plot_part3():
    data = pd.read_csv(PART3)
    fig, axes = plt.subplots(1, 2, figsize=(12, 6))
    sizes = data["Size"]
    selection_comparisons = data["Selection_Comparisons"]
    selection_copies = data["Selection_Copies"]
    comb_comparisons = data["Comb_Comparisons"]
    comb_copies = data["Comb_Copies"]
    merge_comparisons = data["Merge_Comparisons"]
    merge_copies = data["Merge_Copies"]
    axes[0].plot(sizes, selection_comparisons, label="Selection Comparisons", marker='.')
    axes[1].plot(sizes, selection_copies, label="Selection Copies", marker='.')
    axes[0].plot(sizes, comb_comparisons, label="Comb Comparisons", marker='.')
    axes[1].plot(sizes, comb_copies, label="Comb Copies", marker='.')
    axes[0].plot(sizes, merge_comparisons, label="Merge Comparisons", marker='.')
    axes[1].plot(sizes, merge_copies, label="Merge Copies", marker='.')
    axes[0].grid()
    axes[1].grid()
    axes[0].set_xlabel("Size")
    axes[1].set_xlabel("Size")
    axes[0].set_ylabel("Count")
    axes[1].set_ylabel("Count")
    axes[0].set_title("Part 3: Comparisons and Copies of Reverse Sorted Array")
    axes[1].set_title("Part 3: Comparisons and Copies of Reverse Sorted Array")
    axes[0].legend()
    axes[1].legend()
    plt.show()

def main():
    plot_part1()
    plot_part1_average()
    plot_part2()
    plot_part3()

if __name__ == "__main__":
    main()