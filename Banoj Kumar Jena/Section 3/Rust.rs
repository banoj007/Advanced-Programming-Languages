fn main() {
    // Allocate a vector on the heap
    let mut numbers = vec![1, 2, 3, 4, 5];

    // Borrow numbers immutably
    let sum: i32 = numbers.iter().sum();
    println!("Sum: {}", sum);

    // Ownership moves when we pass 'numbers' to another function
    consume_vector(numbers);

    // println!("{:?}", numbers); // ERROR: numbers was moved!
}

fn consume_vector(v: Vec<i32>) {
    println!("Vector consumed: {:?}", v);
} 
