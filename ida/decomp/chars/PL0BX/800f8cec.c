// sub_800F8CEC
int __fastcall sub_800F8CEC(int a1)
{
  __int16 v2; // $v0
  char v3; // $v0
  char v4; // $v0
  int result; // $v0

  v2 = *(_WORD *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v2;
  if ( (v2 & 0x80) == 0 && (v3 = *(_BYTE *)(a1 + 396) - 1, *(_BYTE *)(a1 + 396) = v3, v3 != 0) )
  {
    if ( (*(_WORD *)(a1 + 470) & 0xB0) != 0 )
      *(_WORD *)(a1 + 12) = 15;
    *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
  }
  else
  {
    v4 = *(_BYTE *)(a1 + 7);
    *(_WORD *)(a1 + 14) = 1;
    *(_BYTE *)(a1 + 7) = v4 + 1;
    sub_800268BC(a1, off_80103EF8);
    sub_80024104(a1, 278);
  }
  sub_80026A04(a1);
  result = *(char *)(a1 + 77);
  if ( result > 0 )
  {
    result = sub_800BB2A4(a1, *(_BYTE *)(a1 + 77));
    *(_BYTE *)(a1 + 77) = 0;
  }
  return result;
}

