// sub_800F8AB8
int __fastcall sub_800F8AB8(int a1)
{
  _BYTE *v1; // $a1
  int result; // $v0

  v1 = *(_BYTE **)(a1 + 368);
  result = 9;
  if ( *(char *)(a1 + 77) != -1 && v1[506] == 9 )
    return sub_80026A04(a1);
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)a1 = 0;
  *(_BYTE *)(a1 + 507) = 0;
  *(_BYTE *)(a1 + 517) = 0;
  v1[507] = 0;
  v1[517] = 0;
  return result;
}

