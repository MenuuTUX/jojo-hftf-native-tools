// sub_800F983C
int __fastcall sub_800F983C(int a1)
{
  int v2; // $a0
  int v3; // $v0
  __int16 v4; // $v0
  __int16 v5; // $v0
  __int16 v6; // $v0
  char v7; // $a2
  int v8; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(unsigned __int8 *)(a1 + 11);
  *(_WORD *)(a1 + 30) = 24 * *(char *)(v2 + 310) + 168;
  if ( v3 != 0 )
  {
    v4 = *(_WORD *)(v2 + 106);
    *(_DWORD *)(a1 + 112) = 0x80000;
    v5 = v4 + 10;
  }
  else
  {
    v6 = *(_WORD *)(v2 + 106);
    *(_DWORD *)(a1 + 112) = -524288;
    v5 = v6 - 10;
  }
  *(_WORD *)(a1 + 106) = v5;
  v7 = -40;
  v8 = *(unsigned __int8 *)(a1 + 11);
  *(_BYTE *)(a1 + 176) = -125;
  *(_WORD *)(a1 + 110) = 64;
  *(_DWORD *)(a1 + 116) = 786432;
  *(_DWORD *)(a1 + 124) = 0;
  *(_DWORD *)(a1 + 120) = 0;
  if ( v8 != 0 )
    v7 = 40;
  *(_BYTE *)(a1 + 248) = v7;
  sub_800BB2A4(a1, 8);
  sub_800268BC(a1, off_800FE63C);
  return sub_800258F0(a1, 2u);
}

