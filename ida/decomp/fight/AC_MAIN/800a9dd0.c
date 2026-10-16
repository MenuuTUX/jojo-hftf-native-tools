// sub_800A9DD0
int __fastcall sub_800A9DD0(int a1, int a2)
{
  int result; // $v0

  if ( *(_BYTE *)(a2 + 513) != 0 )
  {
    *(_BYTE *)(a2 + 7) = 41;
    return 41;
  }
  else
  {
    result = 22;
    if ( *(_BYTE *)(a1 + 26) == 2 || (result = 22, *(_BYTE *)(a1 + 314) != 0) )
    {
      *(_BYTE *)(a2 + 7) = 22;
    }
    else
    {
      *(_BYTE *)(a2 + 7) = 26;
      return 26;
    }
  }
  return result;
}

