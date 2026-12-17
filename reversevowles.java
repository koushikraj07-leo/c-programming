public class Main {
    public static void main(String[] args) {
        String name = "icecream";
        String name2 = "";
        String name3 = "";

        // Step 1: Collect vowels in reverse order into name2
        for (int i = name.length() - 1; i >= 0; i--) {
            char ch = name.charAt(i);
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
                ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
                name2 = name2 + ch;
            }
        }

        // Step 2: Rebuild the word in name3 using reversed vowels from name2
        int j = 0;
        for (int i = 0; i < name.length(); i++) {
            char ch = name.charAt(i);
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
                ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
                name3 = name3 + name2.charAt(j);
                j++;
            } else {
                name3 = name3 + ch;
            }
        }

        System.out.println(name + " " + name2 + " " + name3);
    }
}
