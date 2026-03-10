#include <stdio.h>
int main()
{
    int a, reverce = 0, reminder;
    printf("Enter a enteger number: ");
    scanf("%d", &a);
    while (a != 0) // এই লুপ টা a=0 না হয়া পর্যন্ত চলবে
    {
        reminder = a % 10;                 // কোন সংখ্যা কে ১০ দারা ভাগ করে ভাগ শেষকে reminder এর ভিতর রাখিছি
        reverce = reverce * 10 + reminder; // ১ম বার===১ম লাইনে reverce=0 দেওয়া আছে তার সাতে ১০ গুন করে reminderভিতর যা আছে তাই যোগ করতে হবে। ২য় বার=== reverce=জা আছে তার সাতে ১০ গুন করে reminderভিতর যা আছে তাই যোগ করতে হবে। এই রকম ভাবে চলতে থাকবে
        a /= 10;                           // ১ম বার====১০ দারা ভাগ করে লাস্টের সংখ্যা বাদ হয়ে যাবেনে। ২য় বার ====১০ দারা ভাগ করলে লাস্টের ২ টি সংখ্যা বাদ হয়ে যাবেনে। এই রকম ভাবে চলতে থাকবে।
    }
    printf("Inverce number : %d", reverce);
    return 0;
}
