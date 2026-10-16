// sub_800E26AC
int __fastcall sub_800E26AC(int a1)
{
  int v2; // $a0

  v2 = *(char *)(a1 + 77);
  if ( v2 == -1 || *(_BYTE *)(*(_DWORD *)(a1 + 368) + 506) != 9 )
    return sub_800E5E84(a1);
  if ( v2 != 0 )
    sub_800BB2A4(a1, 27);
  return sub_80026A04(a1);
}

