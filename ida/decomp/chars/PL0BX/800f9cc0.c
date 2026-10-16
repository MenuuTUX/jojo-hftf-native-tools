// sub_800F9CC0
int __fastcall sub_800F9CC0(int a1)
{
  int result; // $v0
  __int16 v3; // $v0
  char v4; // $v0
  char v5; // $v0

  sub_80026A04(a1);
  sub_800B428C((_DWORD *)a1);
  if ( sub_800B2738(a1) )
  {
    *(_BYTE *)(a1 + 7) = 4;
    *(_WORD *)(a1 + 14) = 1;
    sub_800268BC(a1, (int)off_80103C40);
    sub_80024104(a1, 278);
    sub_800244D4(a1);
    *(_WORD *)(a1 + 110) = 35;
    return 35;
  }
  else
  {
    v3 = *(_WORD *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v3;
    if ( (v3 & 0x80) == 0 && (v4 = *(_BYTE *)(a1 + 396) - 1, *(_BYTE *)(a1 + 396) = v4, v4 != 0) )
    {
      if ( (*(_WORD *)(a1 + 470) & 0xB0) != 0 )
        *(_WORD *)(a1 + 12) = 15;
    }
    else
    {
      v5 = *(_BYTE *)(a1 + 7);
      *(_WORD *)(a1 + 14) = 1;
      *(_BYTE *)(a1 + 7) = v5 + 1;
      sub_80024104(a1, 278);
      *(_DWORD *)(a1 + 116) = -145408;
      *(_DWORD *)(a1 + 124) = -32768;
      sub_800268BC(a1, (int)off_80103C2C[0]);
    }
    result = *(char *)(a1 + 77);
    if ( result > 0 )
    {
      result = sub_800BB2A4(a1, *(_BYTE *)(a1 + 77));
      *(_BYTE *)(a1 + 77) = 0;
    }
  }
  return result;
}

