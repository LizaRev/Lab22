using System;
using Lab22Library;
namespace Lab22
{
    class Program
    {
        static void demonstrationPolymorphism(Strings str)
        {
            if (str != null)
            {
                Console.WriteLine("Довжина рядка: " + str.Length());

                str.LineIncrement("");

                Console.WriteLine("Рядок після збільшення: " + str.Value);
                Console.WriteLine("Нова довжина: " + str.Length());
            }
        }

        static void Main(string[] args)
        {
            Console.WriteLine("Введіть,будь ласка,рядок для базового класу Strings:");
            string BaseValue = Console.ReadLine()!;
            Strings BaseStr = new Strings(BaseValue);

            Console.WriteLine("Початкова довжина Strings: " + BaseStr.Length());

            Console.WriteLine("Введіть символи, які треба додати в кінець рядка:");
            string newStrings = Console.ReadLine()!;
            BaseStr.LineIncrement(newStrings);
            Console.WriteLine("Рядок після додавання нових символів " + BaseStr.Value);
            Console.WriteLine("Нова довжина Strings: " + BaseStr.Length());

            Console.WriteLine("Введіть,будь ласка, рядок для Numbers:");
            string NumbersValue = Console.ReadLine()!;
            Numbers num = new Numbers(NumbersValue);

            Strings str1 = num as Strings; 
            demonstrationPolymorphism(str1);

            Console.WriteLine("Введіть,будь ласка, рядок для Symbols:");
            string SymbolsValue = Console.ReadLine()!;
            Symbols symbols = new Symbols(SymbolsValue);

            Strings str2 = symbols as Strings;
            demonstrationPolymorphism(str2);

        }
    }
}