// sub_800F82E4
int __fastcall sub_800F82E4(int a1)
{
  int v2; // $s1
  __int16 v3; // $v1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(_WORD *)(v2 + 106);
  *(_BYTE *)(a1 + 176) = *(_BYTE *)(a1 + 186);
  *(_WORD *)(a1 + 106) = v3;
  sub_80026A04(a1);
  result = 9;
  if ( *(char *)(a1 + 77) == -1 || *(_BYTE *)(v2 + 506) != 9 )
  {
    result = *(unsigned __int8 *)(a1 + 186);
    *(_BYTE *)a1 = 0;
    *(_BYTE *)(a1 + 1) = 0;
    *(_BYTE *)(a1 + 507) = 0;
    *(_BYTE *)(a1 + 517) = 0;
    *(_BYTE *)(a1 + 176) = result;
    *(_BYTE *)(v2 + 507) = 0;
    *(_BYTE *)(v2 + 517) = 0;
  }
  return result;
}

