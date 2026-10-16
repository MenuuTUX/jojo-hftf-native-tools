// sub_80047424
int __fastcall sub_80047424(int a1)
{
  int v1; // $v1

  v1 = 0;
  if ( a1 == 1 )
    return 2;
  if ( a1 >= 2 )
  {
    v1 = 1;
    if ( a1 != 2 )
    {
      v1 = a1 | 0x8000;
      if ( a1 == 4 )
        return 3;
    }
  }
  else if ( a1 != 0 )
  {
    return a1 | 0x8000;
  }
  return v1;
}

