using System;

namespace Lab22Library   
{
    public class Numbers : Strings
    {
        public Numbers(string val) : base(val)
        {
        }

        public override int Length()
        {
            int count = 0;
            foreach (char c in value)
            {
                count++;
            }
            return count;
        }

        public override void LineIncrement(string addSymbols)
        {
            string newValue = "";
            foreach (char elements in value)
            {
                newValue += elements;
                newValue += elements;  
            }
            value = newValue;
        }
    }
}