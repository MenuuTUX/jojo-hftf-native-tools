// sub_800B4DD4
BOOL __fastcall sub_800B4DD4(int a1, char a2)
{
  int v2; // $v0

  v2 = a2 & 0xB0;
  if ( *(_BYTE *)(a1 + 311) == 20 )
    return v2 == 0xB0;
  v2 = a2 & 0xB0;
  return *(_WORD *)(a1 + 110) == 35 && v2 == 0xB0;
}

