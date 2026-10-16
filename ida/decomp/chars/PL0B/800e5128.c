// sub_800E5128
int __fastcall sub_800E5128(int a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  int result; // $v0

  v2 = *(unsigned __int8 *)(a1 + 7);
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( v3 )
  {
    sub_80026A04(a1);
    result = -1;
    if ( *(char *)(a1 + 77) == -1 )
      return sub_800C1F38(a1);
  }
  else
  {
    *(_BYTE *)(a1 + 7) = v4;
    *(_WORD *)(a1 + 12) = 15;
    *(_BYTE *)(a1 + 1) = 1;
    *(_BYTE *)a1 = 1;
    *(_WORD *)(a1 + 240) = 63;
    *(_WORD *)(a1 + 238) = 63;
    *(_WORD *)(a1 + 14) = 0;
    sub_800268BC(a1, off_800EE754);
    sub_800BB2A4(a1, 62);
    return (int)sub_80024104(a1, 278);
  }
  return result;
}

