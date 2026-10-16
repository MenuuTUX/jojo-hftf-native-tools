// sub_800E3890
int __fastcall sub_800E3890(int a1)
{
  int v2; // $v1
  int v3; // $v0
  __int16 v4; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  *(_DWORD *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 116) = 0;
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 124) = 0;
  *(_BYTE *)(a1 + 11) = 0;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50);
  v3 = *(char *)(v2 + 310);
  v4 = 5;
  if ( v3 != 0 )
    v4 = 29;
  *(_WORD *)(a1 + 132) = v4;
  sub_800268BC(a1, (int)off_800E8084);
  return sub_800258F0(a1, 1u);
}

