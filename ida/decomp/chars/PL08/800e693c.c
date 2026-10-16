// sub_800E693C
int __fastcall sub_800E693C(int a1)
{
  int v2; // $v1
  int v3; // $s1
  int result; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 508) = 0;
  if ( v2 != 0 )
  {
    result = 1;
    if ( v2 != 1 )
      return result;
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 1;
    sub_800B4AD0(a1, 0x16u);
  }
  sub_80026A04(a1);
  result = -1;
  if ( *(char *)(a1 + 77) == -1 )
  {
    *(_BYTE *)a1 = 0;
    *(_BYTE *)(a1 + 1) = 0;
    *(_BYTE *)(v3 + 517) = 0;
    *(_BYTE *)(a1 + 517) = 0;
    *(_BYTE *)(v3 + 507) = 0;
    *(_BYTE *)(a1 + 507) = 0;
  }
  return result;
}

