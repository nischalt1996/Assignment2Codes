fn main() {
    // Dynamically allocating a string
    let str1 = Box::new(String::from("Hello Nischal")); // str1 owns the heap memory
    println!("Allocated str1: {}", str1);

    // Borrowing str1 without taking ownership
    let str2 = &str1;
    println!("Borrowed str2: {}", str2);

    // Ownership moves when assigned to a newer string
    let str3 = str1; 
    println!("Moved ownership to str3: {}", str3);

    // str1 can no longer be used here
    // println!("{}", str1); //this would cause compile-time error
	println!("End of Rust memory demo. Memory will be automatically freed when s3 goes out of scope.");
} // Rust automatically frees memory when s3 goes out of scope

