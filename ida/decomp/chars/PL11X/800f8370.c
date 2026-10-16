// sub_800F8370
int __fastcall sub_800F8370(int a1)
{
  int v2; // $s1
  int v3; // $v1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 176) = *(_BYTE *)(a1 + 186);
  sub_80026A04(a1);
  v3 = *(char *)(a1 + 77);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  result = 9;
  if ( v3 == -1 || *(_BYTE *)(v2 + 506) != 9 )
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

