// sub_800F7DC0
int __fastcall sub_800F7DC0(int a1)
{
  int v2; // $a1
  _BYTE *v3; // $a0
  int result; // $v0

  v2 = *(char *)(a1 + 77);
  v3 = *(_BYTE **)(a1 + 368);
  result = 9;
  if ( v2 != -1 && v3[506] == 9 )
  {
    if ( v2 != 0 )
      sub_800BB2A4(a1, 24);
    return sub_80026A04(a1);
  }
  else
  {
    *(_BYTE *)(a1 + 1) = 0;
    *(_BYTE *)a1 = 0;
    *(_BYTE *)(a1 + 507) = 0;
    *(_BYTE *)(a1 + 517) = 0;
    v3[507] = 0;
    v3[517] = 0;
  }
  return result;
}

