// sub_800F58EC
int __fastcall sub_800F58EC(int a1)
{
  int result; // $v0
  __int16 v3; // $a1
  int v4; // $v0

  result = 1;
  if ( *(_BYTE *)(a1 + 9) == 0 )
  {
    *(_BYTE *)(a1 + 9) = 1;
    *(_WORD *)(a1 + 12) = 120;
    sub_800268BC(a1, off_800F8914);
    if ( (sub_80025BF8() & 1) != 0 )
      v3 = 260;
    else
      v3 = 261;
    sub_80024104(a1, v3);
  }
  else
  {
    if ( *(_BYTE *)(a1 + 9) != 1 )
      return result;
    sub_80026A04(a1);
    v4 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v4;
    result = v4 << 16;
    if ( result != 0 )
      return result;
  }
  return sub_800AF7EC(a1);
}

