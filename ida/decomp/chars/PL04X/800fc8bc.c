// sub_800FC8BC
int __fastcall sub_800FC8BC(int a1)
{
  int v2; // $v0
  int v3; // $v1
  int v4; // $a0
  int result; // $v0
  int v6; // $v0
  char v7; // $v1

  v2 = *(_DWORD *)(a1 + 104);
  v3 = *(_DWORD *)(a1 + 112);
  v4 = *(_DWORD *)(a1 + 128);
  *(_DWORD *)(a1 + 104) = v2 + v3;
  if ( (*(_DWORD *)(v4 + 4) & 0xFFFF00) != 0x100 || BYTE1(dword_8006D2DC[2]) != 0 )
  {
    *(_BYTE *)(a1 + 5) = 2;
    return sub_800268BC(a1, (int)off_80108050);
  }
  if ( *(_WORD *)(a1 + 256) == 98 && *(__int16 *)(a1 + 14) > 0 )
    --*(_WORD *)(a1 + 14);
  if ( *(_WORD *)(a1 + 14) == 0 )
  {
    *(_BYTE *)(a1 + 5) = 2;
    sub_800268BC(a1, (int)off_80108050);
  }
  sub_80026A04(a1);
  result = 2;
  if ( *(_BYTE *)(a1 + 313) != 0 )
  {
    if ( *(_BYTE *)(a1 + 3) != 2 )
      goto LABEL_16;
    v6 = *(unsigned __int8 *)(a1 + 136) - 1;
    *(_BYTE *)(a1 + 136) = v6;
    result = v6 << 24;
    if ( result != 0 )
      return result;
    v7 = *(_BYTE *)(a1 + 137);
    *(_BYTE *)(a1 + 137) = v7 + 1;
    result = (unsigned __int8)(v7 + 2);
    if ( v7 >= 4 )
    {
LABEL_16:
      ++*(_BYTE *)(a1 + 6);
      return sub_800268BC(a1, (int)off_80108050);
    }
    *(_BYTE *)(a1 + 137) = result;
    result = (char)result;
    if ( (char)result == 4 )
    {
      return sub_800BB2A4(a1, 36);
    }
    else
    {
      *(_BYTE *)(a1 + 136) = 4;
      *(_BYTE *)(a1 + 313) = 0;
    }
  }
  return result;
}

