// sub_800FB9A8
int __fastcall sub_800FB9A8(int a1)
{
  int v2; // $s1
  int result; // $v0
  int v4; // $v0
  int v5; // $a0
  int v6; // $v1
  char v7; // $v0
  bool v8; // dc
  int v9; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  result = 1;
  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    if ( *(_BYTE *)(a1 + 6) != 1 )
      return result;
    sub_80026A04(a1);
    result = -1;
    v5 = a1;
    if ( *(char *)(a1 + 77) != -1 )
      return result;
LABEL_25:
    ++*(_BYTE *)(v5 + 5);
    return sub_80025A50(v5, 2u);
  }
  v4 = sub_800FBCC4();
  v5 = a1;
  if ( v4 != 0 || (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100 )
    goto LABEL_25;
  if ( *(_BYTE *)(a1 + 313) != 0 )
  {
    v6 = *(_DWORD *)(a1 + 264);
    ++*(_BYTE *)(a1 + 6);
    LOBYTE(v6) = *(_BYTE *)(v6 + 50);
    *(_WORD *)(a1 + 12) = 8;
    *(_BYTE *)(a1 + 248) = 0;
    *(_WORD *)(a1 + 240) = 95;
    *(_WORD *)(a1 + 238) = 95;
    *(_BYTE *)(a1 + 50) = v6 - 1;
LABEL_8:
    *(_WORD *)(a1 + 30) = 24 * *(char *)(v2 + 310) + 223;
    return sub_800268BC(a1, (int)off_800FE634);
  }
  if ( *(__int16 *)(a1 + 110) < 36 )
  {
    *(_WORD *)(a1 + 12) = 8;
    *(_WORD *)(a1 + 110) = 35;
    v7 = *(_BYTE *)(a1 + 6);
    *(_BYTE *)(a1 + 248) = 0;
    *(_WORD *)(a1 + 240) = 95;
    *(_WORD *)(a1 + 238) = 95;
    *(_BYTE *)(a1 + 6) = v7 + 1;
    goto LABEL_8;
  }
  result = (unsigned __int8)byte_80066CA2;
  if ( byte_80066CA2 == 0 )
  {
    if ( *(_BYTE *)(a1 + 7) == 0 )
    {
      *(_WORD *)(a1 + 238) += 16;
      result = *(unsigned __int16 *)(a1 + 240) + 16;
      v8 = *(unsigned __int16 *)(a1 + 238) < 0x3Fu;
      *(_WORD *)(a1 + 240) = result;
      if ( v8 )
        return result;
      *(_WORD *)(a1 + 12) = 4;
      v9 = *(unsigned __int8 *)(a1 + 7);
      *(_WORD *)(a1 + 240) = 63;
      *(_WORD *)(a1 + 238) = 63;
LABEL_18:
      result = v9 + 1;
      *(_BYTE *)(a1 + 7) = result;
      return result;
    }
    if ( *(_BYTE *)(a1 + 7) == 1 )
    {
      LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = result;
      result = (__int16)result;
      if ( (__int16)result != -1 )
        return result;
      sub_80029714((unsigned __int8 *)v2, 0xDu, 2);
      if ( (*(_BYTE *)(a1 + 4) & 1) != 0 )
        sub_80026AFC(a1);
      v9 = *(unsigned __int8 *)(a1 + 7);
      *(_WORD *)(a1 + 12) = 2;
      goto LABEL_18;
    }
    if ( *(_WORD *)(a1 + 12) != 0 )
      --*(_WORD *)(a1 + 12);
    else
      sub_80026A04(a1);
    return sub_800B428C((_DWORD *)a1);
  }
  return result;
}

