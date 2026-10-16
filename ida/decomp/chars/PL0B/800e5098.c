// sub_800E5098
int __fastcall sub_800E5098(int a1)
{
  __int16 v2; // $v0
  char v3; // $v0
  int result; // $v0

  v2 = *(_WORD *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v2;
  if ( (v2 & 0x80) != 0 )
  {
    v3 = *(_BYTE *)(a1 + 7);
    *(_WORD *)(a1 + 14) = 1;
    *(_BYTE *)(a1 + 7) = v3 + 1;
    sub_800268BC(a1, off_800EE6F8);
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

