// __subdf3
double __usercall _subdf3@<$f1:$f0>(
        int a1@<$a0>,
        int a2@<$a1>,
        int a3@<$a2>,
        int a4@<$a3>,
        double a5@<$f13:$f12>,
        double a6@<$f15:$f14>)
{
  double result; // $f0

  if ( (a4 & 0x7FFFFFFF) != 0 || a3 != 0 )
  {
    if ( (a2 & 0x7FFFFFFF) != 0 || a1 != 0 )
      return a5 + a6;
    else
      return -a5;
  }
  return result;
}

