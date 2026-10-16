// sub_800F82BC
int __fastcall sub_800F82BC(int a1)
{
  int v2; // $s1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  sub_800F8324();
  result = -1;
  if ( *(char *)(a1 + 77) != -1 )
    return sub_80026A04(a1);
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)a1 = 0;
  *(_BYTE *)(a1 + 507) = 0;
  *(_BYTE *)(a1 + 517) = 0;
  *(_BYTE *)(v2 + 507) = 0;
  *(_BYTE *)(v2 + 517) = 0;
  return result;
}

