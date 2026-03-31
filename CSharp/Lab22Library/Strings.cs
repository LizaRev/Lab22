using System;

namespace Lab22Library  
{
    public class Strings
    {
        protected string value; 

        public Strings(string val)
        {
            value = val;
        }

        public string Value
        {
            get { return value; }
        }

        public virtual int Length()
        {
            int count = 0;
            foreach (char s in value)
            {
                count++;
            }
            return count;
        }

        public virtual void LineIncrement(string addSymbols)
        {
            value += addSymbols;
        }
    }
}