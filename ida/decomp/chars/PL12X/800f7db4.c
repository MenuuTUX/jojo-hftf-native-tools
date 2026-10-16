// sub_800F7DB4
int __fastcall sub_800F7DB4(int a1)
{
  int v2; // $a0

  v2 = *(char *)(a1 + 77);
  if ( v2 == -1 || *(_BYTE *)(*(_DWORD *)(a1 + 368) + 506) != 9 )
    return sub_800FB684(a1);
  if ( v2 != 0 )
    sub_800BB2A4(a1, 24);
  return sub_80026A04(a1);
}

