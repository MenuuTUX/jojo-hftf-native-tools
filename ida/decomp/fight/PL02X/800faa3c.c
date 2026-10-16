// sub_800FAA3C
int __fastcall sub_800FAA3C(int a1)
{
  int v2; // $v1

  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    sub_800BB2A4(a1, 43);
    ++*(_BYTE *)(a1 + 7);
    sub_800268BC(a1, (int)off_801022AC);
  }
  v2 = *(char *)(a1 + 77);
  if ( v2 == 1 )
  {
    *(_BYTE *)(a1 + 77) = 0;
    sub_800FB7E8(a1, 2, 0);
    v2 = *(char *)(a1 + 77);
  }
  if ( v2 == -1 )
    sub_800C1F38(a1);
  return sub_80026A04(a1);
}

