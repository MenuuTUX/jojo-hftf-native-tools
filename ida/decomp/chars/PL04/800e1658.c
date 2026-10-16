// sub_800E1658
int __fastcall sub_800E1658(int a1)
{
  int v2; // $v1

  v2 = *(char *)(a1 + 77);
  if ( v2 == 2 )
  {
    if ( *(_BYTE *)(a1 + 519) == 2 )
      sub_800E1E88(a1, 104, 18, 0);
    else
      sub_800268BC(a1, off_800EAC20);
    v2 = *(char *)(a1 + 77);
  }
  if ( v2 == 1 )
    sub_800E1F04(a1, 3);
  if ( *(char *)(a1 + 77) == -1 )
    return sub_800AF7EC(a1);
  else
    return sub_80026A04(a1);
}

