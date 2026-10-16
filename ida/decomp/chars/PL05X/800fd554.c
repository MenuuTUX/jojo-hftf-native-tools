// sub_800FD554
int __fastcall sub_800FD554(int a1)
{
  int v1; // $a1
  __int16 v2; // $v1
  __int16 v3; // $v0
  int v4; // $v1

  v1 = *(_DWORD *)(a1 + 128);
  v2 = 0;
  if ( *(_BYTE *)(v1 + 310) != 0 )
    v2 = 24;
  *(_BYTE *)(a1 + 50) = 24;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 30) = v2;
  *(_BYTE *)(a1 + 1) = 1;
  if ( *(_BYTE *)(v1 + 11) != 0 )
    v3 = HIWORD(dword_80066CE8) - 16;
  else
    v3 = HIWORD(dword_80066CE8) + 400;
  *(_WORD *)(a1 + 106) = v3;
  *(_WORD *)(a1 + 110) = 80;
  v4 = -262144;
  if ( *(_BYTE *)(v1 + 11) != 0 )
    v4 = 0x40000;
  *(_DWORD *)(a1 + 116) = 0x20000;
  *(_DWORD *)(a1 + 112) = v4;
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 124) = -16384;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v1 + 300) + 4);
  return sub_800268BC(a1, off_800FF844);
}

