// sub_800E2948
int __fastcall sub_800E2948(int a1)
{
  _BYTE *v1; // $a1
  int result; // $v0

  v1 = *(_BYTE **)(a1 + 368);
  result = -2146566144;
  if ( v1[506] == 9 )
    return off_800E7CC4[*(unsigned __int8 *)(a1 + 519)]();
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)a1 = 0;
  *(_BYTE *)(a1 + 507) = 0;
  *(_BYTE *)(a1 + 517) = 0;
  v1[507] = 0;
  v1[517] = 0;
  return result;
}

