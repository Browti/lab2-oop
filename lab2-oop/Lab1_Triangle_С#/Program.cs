using System;
using Lab2;

class Program
{
    static void Main()
    {
        Console.OutputEncoding = System.Text.Encoding.UTF8;

        Console.WriteLine("Введіть координати трикутника:");

        Console.Write("x1: ");
        double x1 = double.Parse(Console.ReadLine());

        Console.Write("y1: ");
        double y1 = double.Parse(Console.ReadLine());

        Console.Write("x2: ");
        double x2 = double.Parse(Console.ReadLine());

        Console.Write("y2: ");
        double y2 = double.Parse(Console.ReadLine());

        Console.Write("x3: ");
        double x3 = double.Parse(Console.ReadLine());

        Console.Write("y3: ");
        double y3 = double.Parse(Console.ReadLine());

        Triangle t = new Triangle(x1, y1, x2, y2, x3, y3);

        Triangle copy = new Triangle(t);

        Console.WriteLine("\nКопія трикутника:");
        copy.Print();

        Console.WriteLine("\nДані трикутника:");
        t.Print();

        Console.WriteLine($"\nПериметр = {t.GetPerimeter():F2}");
        Console.WriteLine($"Площа = {t.GetArea():F2}");

        Console.WriteLine("\nНатисніть будь-яку клавішу...");
        Console.ReadKey();
    }
}