// sub_800E7CD0
int __fastcall sub_800E7CD0(int a1)
{
  int v2; // $s1
  int result; // $v0
  __int16 v4; // $v0
  unsigned int v5; // $v1
  char v6; // $v0
  int v7; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  result = 2;
  if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) == 0x100 )
  {
    *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) + *(_WORD *)(a1 + 122);
    v4 = *(_WORD *)(v2 + 110) - 122;
    *(_WORD *)(a1 + 110) = v4;
    *(_BYTE *)(a1 + 1) = v4 < 248;
    v5 = *(unsigned __int8 *)(a1 + 3);
    v6 = 28;
    if ( v5 < 4 )
    {
      v6 = *(_BYTE *)(v2 + 50);
      LOBYTE(v5) = v5 - 4;
    }
    *(_BYTE *)(a1 + 50) = v6 - v5;
    result = 35;
    if ( *(__int16 *)(a1 + 110) < 36 )
    {
      *(_WORD *)(a1 + 110) = 35;
      v7 = *(unsigned __int8 *)(a1 + 3);
      result = *(unsigned __int8 *)(a1 + 6) + 1;
      *(_BYTE *)(a1 + 6) = result;
      if ( v7 == 0 )
      {
        sub_8002B450(7, 2);
        sub_80024104(v2, 104);
        *(_WORD *)(a1 + 12) = 10;
        return 10;
      }
    }
  }
  else
  {
    *(_WORD *)(a1 + 5) = 2;
    *(_BYTE *)(a1 + 1) = 0;
  }
  return result;
}

