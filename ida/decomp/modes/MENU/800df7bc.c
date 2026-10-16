// sub_800DF7BC
int __fastcall sub_800DF7BC(int a1)
{
  int result; // $v0

  if ( *(_WORD *)(a1 + 2) != 0 )
  {
    if ( *(_WORD *)(a1 + 2) == 1 )
    {
      result = *(unsigned __int16 *)(a1 + 2) + 1;
      *(_WORD *)(a1 + 2) = result;
    }
    else
    {
      return sub_800DF83C(*(unsigned __int16 *)(a1 + 4));
    }
  }
  else
  {
    ++*(_WORD *)(a1 + 2);
    byte_8006D1E0 = 0;
    return -2147024896;
  }
  return result;
}

