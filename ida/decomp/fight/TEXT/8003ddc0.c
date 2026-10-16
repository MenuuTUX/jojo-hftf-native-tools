// __subsf3
float __usercall _subsf3@<$f0>(int a1@<$a0>, int a2@<$a1>, float a3@<$f12>, float a4@<$f14>)
{
  float result; // $f0

  if ( (a2 & 0x7FFFFFFF) != 0 )
  {
    if ( (a1 & 0x7FFFFFFF) != 0 )
      return a3 + a4;
    else
      return -a3;
  }
  return result;
}

