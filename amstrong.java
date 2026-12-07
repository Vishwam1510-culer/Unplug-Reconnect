class amstrong{
    public static void main(String[] args)
    {
        int n=1534, temp=n, sum=0, count;

        while (n>0)
        {
            count++ ;
            n=n/10;
        }

        while (n>0)
        {
            int digit = n%10;
            sum = sum + digit*digit*digit;
            n=n/10;
        }
        if (temp == sum)
            System.out.println("amstrong");
        else
            System.out.println("not a amstrong");
    }
}