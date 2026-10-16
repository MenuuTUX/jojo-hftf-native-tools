// sub_800DF6B4
int __fastcall sub_800DF6B4(int a1)
{
  int v2; // $s1
  int result; // $v0
  char v4; // $v0

  v2 = a1 + 396;
  sub_80026A04(a1);
  if ( (*(_BYTE *)(a1 + 318) & 1) == 0 )
  {
    if ( sub_800B0D04(a1) )
      return sub_800B0D1C((_BYTE *)a1);
    if ( sub_800B1094(a1) )
      return sub_800B10C0(a1);
    if ( (*(_WORD *)(a1 + 470) & 0x80) != 0 )
    {
      if ( *(_BYTE *)(a1 + 508) == 1 || (*(_WORD *)(a1 + 460) & 0x8000) != 0 )
        return sub_800DF454(a1);
      v4 = *(_BYTE *)(v2 + 3) - 1;
      *(_BYTE *)(v2 + 3) = v4;
      if ( v4 == 0 )
      {
        *(_BYTE *)(v2 + 3) = 1;
        *(_BYTE *)(v2 + 2) = sub_80025BF8() & 1;
      }
      sub_800268BC(a1, (int)*(&off_800E8AE0 + *(unsigned __int8 *)(v2 + 2) + 1));
      sub_800BB2A4(a1, *(_BYTE *)(v2 + 2));
      sub_800BB30C(a1);
    }
  }
  result = -1;
  if ( *(char *)(a1 + 77) == -1 )
    return sub_800AF7EC(a1);
  return result;
}

