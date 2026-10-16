// sin_1
int __fastcall sin_1(int a1)
{
  if ( a1 >= 2049 )
  {
    if ( a1 < 3073 )
      return -word_8005B2E0[a1];
    else
      return -word_8005C2E0[4096 - a1];
  }
  else if ( a1 >= 1025 )
  {
    return word_8005C2E0[2048 - a1];
  }
  else
  {
    return word_8005C2E0[a1];
  }
}

