// sub_800C2BA4
int __fastcall sub_800C2BA4(int a1)
{
  _BYTE *v2; // $s1
  bool v3; // dc
  int result; // $v0

  v2 = *(_BYTE **)(a1 + 368);
  *(_BYTE *)(a1 + 508) = 0;
  *(_BYTE *)(a1 + 506) = 3;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  sub_800B4AD0(a1, 5u);
  if ( *(_BYTE *)(a1 + 507) != 2
    || (v3 = !sub_800C57D8((int)v2), result = 8, !v3) && (result = 1, *(_BYTE *)(a1 + 311) == 8) )
  {
    v2[528] = 1;
    return sub_800B12D4(v2);
  }
  return result;
}

