func checkEvenOdd(num)
{
    var remainder = num % 2;
    if (remainder == 0)
    {
        print("Even");
        return 1;
    }
    
    print("Odd");
    return 0;
}

func sumUpTo(max)
{
    var currentSum = 0;
    while (max > 0)
    {
        currentSum = currentSum + max;
        max = max - 1;
    }
    return currentSum;
}
var a = 10;
var b = 3;
var c = 7;

print(a);
print(b);
print(c);

var total = a + b + c;
var subTotal = a - b;
var pattern = (a * b) / c;

print(total);
print(subTotal);
print(pattern);

a = a + 5;
b = b * 2;
c = c - 1;

print(a);
print(b);
print(c);

a = a - 2;
b = b + 1;

print(a);
print(b);

checkEvenOdd(a);
checkEvenOdd(b);

var finalSum = sumUpTo(c);
print(finalSum);