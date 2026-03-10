import java.util.Scanner;

class Student {
    String name;
    int rank;

    Student(String name, int rank) {
        this.name = name;
        this.rank = rank;
    }
}

class MinHeap {
    Student[] heap;
    int size;
    int capacity;

    MinHeap(int capacity) {
        this.capacity = capacity;
        heap = new Student[capacity];
        size = 0;
    }

    int parent(int i) {
        return (i - 1) / 2;
    }

    int leftChild(int i) {
        return (2 * i + 1);
    }
    int rightChild(int i) {
        return (2 * i + 2);
    }
    void swap(int i, int j) {
        Student temp = heap[i];
        heap[i] = heap[j];
        heap[j] = temp;
    }
    void insert(Student student) {
        if (size == capacity) {
            System.out.println("Heap is full!");
            return;
        }

        heap[size] = student;
        int current = size;
        size++;
        while (current > 0 && heap[parent(current)].rank > heap[current].rank) {
            swap(current, parent(current));
            current = parent(current);
        }
    }
    void heapifyDown(int i) {
        int smallest = i;
        int left = leftChild(i);
        int right = rightChild(i);

        if (left < size && heap[left].rank < heap[smallest].rank)
            smallest = left;

        if (right < size && heap[right].rank < heap[smallest].rank)
            smallest = right;

        if (smallest != i) {
            swap(i, smallest);
            heapifyDown(smallest);
        }
    }
    Student extractMin() {
        if (size == 0) {
            System.out.println("Heap is empty!");
            return null;
        }

        Student topper = heap[0];

        heap[0] = heap[size - 1];
        size--;

        heapifyDown(0);

        return topper;
    }
    void display() {
        System.out.println("\nStudents in Min Heap (Rank Order):");
        for (int i = 0; i < size; i++) {
            System.out.println(heap[i].name + " -> Rank: " + heap[i].rank);
        }
    }
}
public class InternshipSelection {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        MinHeap heap = new MinHeap(10);

        System.out.print("Enter number of students: ");
        int n = sc.nextInt();

        for (int i = 0; i < n; i++) {
            System.out.print("\nEnter student name: ");
            String name = sc.next();

            System.out.print("Enter student rank: ");
            int rank = sc.nextInt();

            heap.insert(new Student(name, rank));
        }

        heap.display();
        Student topper = heap.extractMin();

        if (topper != null) {
            System.out.println("\n✅ Next Topper Student for Internship:");
            System.out.println("Name: " + topper.name);
            System.out.println("Rank: " + topper.rank);
        }

        sc.close();
    }
}
