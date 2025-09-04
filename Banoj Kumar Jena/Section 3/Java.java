public class MemoryDemo {
    public static void main(String[] args) {
        int[] numbers = new int[]{1, 2, 3, 4, 5};

        int sum = 0;
        for (int num : numbers) {
            sum += num;
        }
        System.out.println("Sum: " + sum);

        // Memory for numbers[] is freed automatically by Garbage Collector
    }
}
