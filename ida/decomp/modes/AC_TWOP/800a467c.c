// sub_800A467C
int __fastcall sub_800A467C(int a1, int a2)
{
  int result; // $v0
  int v3; // $v0

  if ( result == 0 )
  {
    v3 = *(unsigned __int16 *)(a1 + 12);
    *(_BYTE *)(a1 + 44) = 0;
    *(_WORD *)(a1 + 12) = --v3;
    result = v3 << 16;
    if ( result <= 0 )
      return sub_800A4BB0(a1, a2);
  }
  return result;
}

