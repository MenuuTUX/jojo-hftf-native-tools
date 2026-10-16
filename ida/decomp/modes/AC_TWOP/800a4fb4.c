// sub_800A4FB4
int __fastcall sub_800A4FB4(int a1)
{
  _BYTE *v1; // $s0
  int result; // $v0

  v1 = *(_BYTE **)(a1 + 368);
  *(_WORD *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 506) = 0;
  sub_800B4AD0(a1, 0);
  result = (unsigned __int8)v1[517];
  if ( v1[517] != 0 )
  {
    v1[5] = 1;
    v1[6] = 0;
    v1[8] = 0;
    v1[7] = 0;
    v1[10] = 0;
    v1[9] = 0;
    v1[506] = 0;
    return sub_800B4AD0((int)v1, 0);
  }
  return result;
}

