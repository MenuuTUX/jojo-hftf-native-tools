// sub_800F82A8
int __fastcall sub_800F82A8(int a1)
{
  int result; // $v0
  int v2; // $a1

  result = *(char *)(a1 + 77);
  v2 = *(_DWORD *)(a1 + 368);
  if ( result != -1 )
    return sub_80026A04(a1);
  *(_BYTE *)(a1 + 507) = 0;
  *(_BYTE *)(a1 + 517) = 0;
  *(_BYTE *)(v2 + 507) = 0;
  *(_BYTE *)(v2 + 517) = 0;
  return result;
}

