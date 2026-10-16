// sub_800E2ABC
int __fastcall sub_800E2ABC(int a1)
{
  int v2; // $s1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  sub_800E2B24((unsigned __int8 *)a1);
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

