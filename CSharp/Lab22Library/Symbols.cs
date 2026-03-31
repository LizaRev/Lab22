using System;

namespace Lab22Library 
{
    public class Symbols : Strings
    {
        public Symbols(string val) : base(val)
        {
        }

        public override int Length()
        {
            int count = 0;
            foreach (char el in value)
            {
                count++;
            }
            return count;
        }

        public override void LineIncrement(string addSymbols)
        {
            string newValue = "";
            foreach (char c in value)
            {
                newValue += c;
                if (c == 'k')  newValue += 'k'; 
            }
            value = newValue;
        }
    }
}