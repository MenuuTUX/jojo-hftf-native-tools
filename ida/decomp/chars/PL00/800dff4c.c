// sub_800DFF4C
int __fastcall sub_800DFF4C(int a1)
{
  int v2; // $s0

  v2 = *(_DWORD *)(a1 + 368);
  sub_800BB7BC(a1);
  if ( *(_BYTE *)(v2 + 506) == 9 )
    return sub_80026A04(a1);
  else
    return sub_800AF7EC(a1);
}

