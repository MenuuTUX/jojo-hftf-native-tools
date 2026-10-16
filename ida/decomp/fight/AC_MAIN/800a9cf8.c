// sub_800A9CF8
int __fastcall sub_800A9CF8(int a1, int a2, int a3)
{
  char v3; // $v0
  int result; // $v0

  v3 = 6;
  if ( *(_BYTE *)(a2 + 513) == 0 )
    v3 = *(_BYTE *)(a3 + 5);
  *(_BYTE *)(a2 + 7) = v3;
  if ( *(_BYTE *)(a2 + 6) == 1 && *(_BYTE *)(a2 + 545) != 0 || *(_WORD *)(a2 + 110) != 35 )
    return sub_800A9DD0(a1, a2);
  result = 18;
  if ( *(_BYTE *)(a2 + 508) == 1 )
    *(_BYTE *)(a2 + 7) = 18;
  return result;
}

