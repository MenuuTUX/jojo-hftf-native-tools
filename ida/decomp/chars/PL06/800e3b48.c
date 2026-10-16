// sub_800E3B48
int __fastcall sub_800E3B48(int a1)
{
  int v2; // $a0
  int v3; // $a2
  char v4; // $v0
  __int16 v5; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(_DWORD *)(v2 + 380);
  if ( *(char *)(a1 + 77) != -1 )
    return sub_80026A04(a1);
  *(_BYTE *)(v2 + 410) = *(_BYTE *)(v3 + 513);
  v4 = *(_BYTE *)(v3 + 513);
  *(_BYTE *)(v2 + 507) = 0;
  *(_BYTE *)(v2 + 410) = v4;
  *(_BYTE *)(a1 + 507) = 0;
  *(_BYTE *)(v2 + 517) = 0;
  *(_BYTE *)(a1 + 517) = 0;
  *(_BYTE *)(v2 + 1) = 1;
  v5 = *(_WORD *)(a1 + 106);
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)(a1 + 516) = 0;
  *(_WORD *)(v2 + 106) = v5;
  return sub_800AF7EC(v2);
}

