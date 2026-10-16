// sub_800F7020
int __fastcall sub_800F7020(int a1)
{
  __int16 v2; // $a1
  int v3; // $v0
  int result; // $v0

  v2 = 263;
  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    *(_BYTE *)(a1 + 8) = 1;
    v3 = *(_WORD *)(a1 + 460) & 0x80;
    *(_WORD *)(a1 + 12) = 60;
    if ( v3 != 0 )
      v2 = 285;
    sub_80024104(a1, v2);
    sub_800268BC(a1, (int)off_801006C0);
  }
  sub_80026A04(a1);
  LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = result;
  result = (__int16)result;
  if ( (__int16)result == -1 )
    return sub_800AF7EC(a1);
  return result;
}

