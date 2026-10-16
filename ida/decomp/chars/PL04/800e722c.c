// sub_800E722C
int __fastcall sub_800E722C(int a1)
{
  int v2; // $v0
  int v3; // $v1
  int v4; // $a0
  char v5; // $v0
  __int16 v6; // $v0
  int v7; // $v1
  int result; // $v0
  int v9; // $v0
  char v10; // $v0
  bool v11; // dc

  v2 = *(_DWORD *)(a1 + 104);
  v3 = *(_DWORD *)(a1 + 112);
  v4 = *(_DWORD *)(a1 + 128);
  *(_DWORD *)(a1 + 104) = v2 + v3;
  v5 = 2;
  if ( (*(_DWORD *)(v4 + 4) & 0xFFFF00) != 0x100 )
    goto LABEL_15;
  v5 = 2;
  if ( BYTE1(dword_8006D2DC[2]) != 0 )
    goto LABEL_15;
  v6 = *(_WORD *)(a1 + 240) - 1;
  v7 = *(unsigned __int16 *)(a1 + 14) - 1;
  *(_WORD *)(a1 + 14) = v7;
  *(_WORD *)(a1 + 240) = v6;
  if ( v7 << 16 != 0 )
  {
    sub_80026A04(a1);
  }
  else
  {
    ++*(_BYTE *)(a1 + 5);
    sub_800268BC(a1, (int)off_800F2850);
  }
  result = *(unsigned __int8 *)(a1 + 313);
  if ( *(_BYTE *)(a1 + 313) != 0 )
  {
    if ( *(_BYTE *)(a1 + 3) != 2 )
    {
      *(_BYTE *)(a1 + 5) = 2;
      return sub_800268BC(a1, (int)off_800F2850);
    }
    v9 = *(unsigned __int8 *)(a1 + 136) - 1;
    *(_BYTE *)(a1 + 136) = v9;
    result = v9 << 24;
    if ( result != 0 )
      return result;
    v10 = *(_BYTE *)(a1 + 137);
    *(_BYTE *)(a1 + 137) = v10 + 1;
    if ( v10 < 4 )
    {
      v11 = (char)(v10 + 1) != 3;
      result = 6;
      if ( !v11 )
        return sub_800BB2A4(a1, 36);
      *(_BYTE *)(a1 + 136) = 6;
      *(_BYTE *)(a1 + 313) = 0;
      return result;
    }
    v5 = *(_BYTE *)(a1 + 5) + 1;
LABEL_15:
    *(_BYTE *)(a1 + 5) = v5;
    return sub_800268BC(a1, (int)off_800F2850);
  }
  return result;
}

