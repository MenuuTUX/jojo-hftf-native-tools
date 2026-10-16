// sub_800E2880
int __fastcall sub_800E2880(int a1)
{
  int v2; // $s0
  int v3; // $v1
  __int16 v4; // $v0
  int v5; // $v1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  sub_80026A04(a1);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  v3 = *(unsigned __int8 *)(a1 + 11);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + 12;
  if ( v3 != 0 )
    v4 = *(_WORD *)(a1 + 106) - 8;
  else
    v4 = *(_WORD *)(a1 + 106) + 8;
  *(_WORD *)(a1 + 106) = v4;
  v5 = *(char *)(a1 + 77);
  result = -1;
  if ( v5 == 1 )
  {
    *(_BYTE *)(a1 + 77) = 0;
    sub_800E78D0(a1, 0, 23);
    v5 = *(char *)(a1 + 77);
    result = -1;
  }
  if ( v5 == -1 )
    return sub_800E76F4(a1);
  return result;
}

