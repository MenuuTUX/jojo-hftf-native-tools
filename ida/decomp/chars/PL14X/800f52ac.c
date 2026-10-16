// sub_800F52AC
int __fastcall sub_800F52AC(int a1)
{
  int v2; // $v1

  v2 = *(char *)(a1 + 77);
  if ( v2 == 1 )
  {
    *(_BYTE *)(a1 + 77) = 0;
    sub_800F8288(a1, 0, 1);
    v2 = *(char *)(a1 + 77);
  }
  if ( v2 == 2 )
  {
    *(_BYTE *)(a1 + 77) = 0;
    sub_800F8288(a1, 0, 2);
    sub_800F8288(a1, 0, 3);
  }
  if ( *(char *)(a1 + 77) != -1 )
    return sub_80026A04(a1);
  if ( *(_WORD *)(a1 + 110) == 35 )
    return sub_800AF7EC(a1);
  return sub_800F901C(a1);
}

