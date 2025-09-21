public class JavaMemoryExample {
    public static void main(String[] args) {
        System.out.println("Starting the Java memory demo...");

        // Allocating memory dynamically with 'new'
        String str1 = new String("Hello Nischal!");
        System.out.println("Allocated str1: " + str1);

        // Assigning reference to another variable
        String str2 = str1;
        System.out.println("str2 references the same object: " + str2);

        // Dropping the original reference
        str1 = null;
        System.out.println("str1 is now null. Only str2 references the object.");

        // Garbage collection
        System.gc();

        System.out.println("End of Java memory demo. Garbage collector will free memory automatically.");
    }
}


