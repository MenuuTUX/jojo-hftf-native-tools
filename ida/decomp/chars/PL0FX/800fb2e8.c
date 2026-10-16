// sub_800FB2E8
int __fastcall sub_800FB2E8(int a1)
{
  int v2; // $a0
  char v3; // $v0
  __int16 v4; // $v1
  int v5; // $v1
  int v6; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  v3 = *(_BYTE *)(v2 + 50);
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 50) = v3 - 1;
  *(_BYTE *)(a1 + 29) = *(_BYTE *)(v2 + 29);
  v4 = 173;
  if ( *(_BYTE *)(v2 + 2) != 0 )
    v4 = 197;
  *(_WORD *)(a1 + 30) = v4;
  v5 = *(unsigned __int8 *)(a1 + 11);
  *(_BYTE *)(a1 + 177) = *(_BYTE *)(v2 + 310);
  if ( v5 != 0 )
    v6 = 100352;
  else
    v6 = -100352;
  *(_DWORD *)(a1 + 112) = v6;
  *(_DWORD *)(a1 + 116) = 425984;
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 124) = 0;
  sub_800268BC(a1, off_800FE42C);
  return sub_800258F0(a1, 1u);
}

