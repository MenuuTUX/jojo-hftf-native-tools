// rcos
int rcos(int a)
{
  int v1; // $a0

  if ( a < 0 )
    a = -a;
  v1 = a & 0xFFF;
  if ( v1 >= 2049 )
  {
    if ( v1 < 3073 )
      return -word_8005C2E0[3072 - v1];
    else
      return word_8005AAE0[v1];
  }
  else if ( v1 >= 1025 )
  {
    return -word_8005BAE0[v1];
  }
  else
  {
    return word_8005C2E0[1024 - v1];
  }
}

