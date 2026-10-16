// sub_800E1954
int __fastcall sub_800E1954(int a1)
{
  unsigned int v2; // $s0
  int result; // $v0
  int *v4; // $a1
  int v5; // $v1
  int v6; // $v0
  int v7; // $v0

  v2 = *(unsigned __int8 *)(a1 + 9);
  result = v2 < 2;
  if ( v2 == 1 )
  {
    sub_80026A04(a1);
    if ( *(_BYTE *)(a1 + 77) == 1 )
    {
      v6 = *(__int16 *)(a1 + 12);
      *(_BYTE *)(a1 + 77) = 0;
      if ( v6 == 0 )
        sub_80024104(a1, 262);
      if ( *(_WORD *)(a1 + 12) == 1 )
        sub_80024104(a1, 263);
    }
    v7 = *(unsigned __int16 *)(a1 + 14) - 1;
    *(_WORD *)(a1 + 14) = v7;
    if ( v7 << 16 == 0 )
      return sub_800AF7EC(a1);
LABEL_24:
    result = -1;
    if ( *(char *)(a1 + 77) != -1 )
      return result;
    return sub_800AF7EC(a1);
  }
  if ( *(unsigned __int8 *)(a1 + 9) >= 2u )
  {
    result = 16;
    if ( v2 != 16 )
      return result;
    sub_80026A04(a1);
    goto LABEL_24;
  }
  if ( *(_BYTE *)(a1 + 9) == 0 )
  {
    if ( *(_BYTE *)(a1 + 517) != 0 && *(_BYTE *)(a1 + 507) == 2 )
    {
      *(_BYTE *)(a1 + 9) = 16;
      v4 = (int *)off_800EA9AC;
    }
    else
    {
      *(_WORD *)(a1 + 14) = 60;
      *(_WORD *)(a1 + 12) = 1;
      v5 = *(_WORD *)(a1 + 460) & 0x8000;
      ++*(_BYTE *)(a1 + 9);
      if ( v5 != 0 )
        *(_WORD *)(a1 + 12) = 0;
      if ( (*(_WORD *)(a1 + 460) & 0x2000) != 0 )
        *(_WORD *)(a1 + 12) = 2;
      v4 = (int *)*(&off_800EA970 + *(__int16 *)(a1 + 12) + 11);
    }
    return sub_800268BC(a1, (int)v4);
  }
  return result;
}

