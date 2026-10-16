// sub_800E2F70
int __fastcall sub_800E2F70(int a1)
{
  int v2; // $s1
  int v3; // $v1
  int v4; // $v1
  char v5; // $a1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  sub_80026A04(a1);
  v3 = *(char *)(a1 + 77);
  if ( v3 == 1 )
  {
    v4 = *(unsigned __int8 *)(a1 + 396);
    *(_BYTE *)(a1 + 77) = 0;
    if ( v4 == 35 )
      v5 = 62;
    else
      v5 = 68;
    sub_800BB2A4(a1, v5);
    v3 = *(char *)(a1 + 77);
  }
  result = 9;
  if ( v3 == -1 || *(_BYTE *)(v2 + 506) != 9 )
  {
    *(_BYTE *)a1 = 0;
    *(_BYTE *)(a1 + 1) = 0;
    *(_BYTE *)(a1 + 507) = 0;
    *(_BYTE *)(a1 + 517) = 0;
    *(_BYTE *)(v2 + 507) = 0;
    *(_BYTE *)(v2 + 517) = 0;
  }
  return result;
}

