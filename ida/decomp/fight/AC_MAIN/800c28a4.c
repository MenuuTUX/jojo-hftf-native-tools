// sub_800C28A4
int __fastcall sub_800C28A4(int a1)
{
  char v2; // $v0
  _BYTE *v3; // $s1
  int result; // $v0
  char v5; // $v0

  v2 = *(_BYTE *)(a1 + 502);
  v3 = *(_BYTE **)(a1 + 368);
  *(_BYTE *)(a1 + 506) = 6;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 11) = v2;
  sub_800B4AD0(a1, 1u);
  result = 1;
  if ( v3[507] == 1 )
  {
    v3[502] = *(_BYTE *)(a1 + 502);
    v5 = *(_BYTE *)(a1 + 11);
    v3[528] = 1;
    v3[11] = v5;
    return sub_800B0D1C(v3);
  }
  return result;
}

