// sub_800F9C24
int __fastcall sub_800F9C24(int a1)
{
  _BYTE *v2; // $s0
  __int16 v3; // $v0
  char v4; // $v1

  v2 = *(_BYTE **)(a1 + 380);
  v3 = *(_WORD *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v3;
  if ( v3 != -1 )
    return sub_80026A04(a1);
  ++*(_BYTE *)(a1 + 8);
  sub_800268BC(a1, off_800FFD80);
  v2[355] = 0;
  v4 = *(_BYTE *)(a1 + 11);
  v2[6] = 1;
  v2[7] = 30;
  v2[329] = 2;
  v2[8] = 0;
  v2[330] = 7;
  v2[325] = 0;
  v2[262] = v4;
  return 7;
}

