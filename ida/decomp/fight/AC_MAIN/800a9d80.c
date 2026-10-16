// sub_800A9D80
int __fastcall sub_800A9D80(int a1, int a2)
{
  int result; // $v0

  if ( *(_WORD *)(a2 + 110) != 35 )
    return sub_800A9DD0(a1, a2);
  result = 41;
  if ( *(_BYTE *)(a2 + 513) == 0 )
    result = 21;
  *(_BYTE *)(a2 + 7) = result;
  return result;
}

