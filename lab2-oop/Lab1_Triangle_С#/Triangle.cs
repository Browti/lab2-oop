using System;

namespace Lab2
{
    class Triangle
    {
        // Закриті поля (координати вершин)
        private double x1, y1;
        private double x2, y2;
        private double x3, y3;

        // Конструктор без параметрів
        public Triangle()
        {
            Console.WriteLine("Викликано конструктор без параметрів");

            x1 = 0; y1 = 0;
            x2 = 1; y2 = 0;
            x3 = 0; y3 = 1;
        }

        // Конструктор з параметрами
        public Triangle(double x1, double y1,
                        double x2, double y2,
                        double x3, double y3)
        {
            Console.WriteLine("Викликано конструктор з параметрами");

            this.x1 = x1;
            this.y1 = y1;
            this.x2 = x2;
            this.y2 = y2;
            this.x3 = x3;
            this.y3 = y3;
        }

        // Конструктор копіювання
        public Triangle(Triangle other)
        {
            Console.WriteLine("Викликано конструктор копіювання");

        this.x1 = other.x1;
        this.y1 = other.y1;
        this.x2 = other.x2;
        this.y2 = other.y2;
        this.x3 = other.x3;
        this.y3 = other.y3;
        }

        // Деструктор
        ~Triangle()
        {
            Console.WriteLine("Об'єкт Triangle знищено");
        }

        // Властивості (тільки читання)
        public double X1 => x1;
        public double Y1 => y1;
        public double X2 => x2;
        public double Y2 => y2;
        public double X3 => x3;
        public double Y3 => y3;

        // Обчислення довжини сторони
        private double Distance(double xA, double yA, double xB, double yB)
        {
            return Math.Sqrt(Math.Pow(xB - xA, 2) + Math.Pow(yB - yA, 2));
        }

        // Периметр
        public double GetPerimeter()
        {
            double a = Distance(x1, y1, x2, y2);
            double b = Distance(x2, y2, x3, y3);
            double c = Distance(x3, y3, x1, y1);

            return a + b + c;
        }

        // Площа (формула Герона)
        public double GetArea()
        {
            double a = Distance(x1, y1, x2, y2);
            double b = Distance(x2, y2, x3, y3);
            double c = Distance(x3, y3, x1, y1);

            double p = (a + b + c) / 2;

            return Math.Sqrt(p * (p - a) * (p - b) * (p - c));
        }

        // Метод отримання даних об'єкта
        public string GetInfo()
        {
            return $"A({x1}, {y1}), B({x2}, {y2}), C({x3}, {y3})";
        }

        // Метод виводу
        public void Print()
        {
            Console.WriteLine(GetInfo());
        }
    }
}