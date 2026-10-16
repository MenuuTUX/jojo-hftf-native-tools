// sub_800E267C
int __fastcall sub_800E267C(int a1)
{
  __int16 v2; // $a2
  int v3; // $v1
  int v4; // $a3
  __int16 v5; // $v1
  char v6; // $v0

  v2 = 169;
  v3 = *(char *)(a1 + 310);
  v4 = *(_DWORD *)(*(_DWORD *)(a1 + 128) + 380);
  *(_BYTE *)(a1 + 1) = 1;
  if ( v3 != 0 )
    v2 = 193;
  *(_WORD *)(a1 + 30) = v2;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 8) = 0;
  v5 = *(_WORD *)(v4 + 106);
  *(_WORD *)(a1 + 110) = 323;
  *(_WORD *)(a1 + 106) = v5;
  v6 = *(_BYTE *)(v4 + 50);
  *(_WORD *)(a1 + 16) = 598;
  *(_BYTE *)(a1 + 50) = v6 - 1;
  sub_800BB2A4(a1, 14);
  return sub_800258F0(a1, 2u);
}

