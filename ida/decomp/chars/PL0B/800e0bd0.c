// sub_800E0BD0
int __fastcall sub_800E0BD0(int a1)
{
  int v2; // $s0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  sub_80026A04(a1);
  if ( *(_BYTE *)(v2 + 506) != 8 )
    return sub_800AF7EC(a1);
  result = *(unsigned __int8 *)(v2 + 6);
  if ( *(_BYTE *)(v2 + 6) != 0 )
    return sub_800AF7EC(a1);
  return result;
}

