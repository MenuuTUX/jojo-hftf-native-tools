// sub_800F7F94
int __fastcall sub_800F7F94(int a1)
{
  int v2; // $v1

  v2 = *(char *)(a1 + 77);
  if ( v2 == 1 )
  {
    sub_800BB2A4(a1, 38);
    *(_BYTE *)(a1 + 77) = 0;
    v2 = *(char *)(a1 + 77);
  }
  if ( v2 == -1 )
    return sub_800C1F38(a1);
  else
    return sub_80026A04(a1);
}

