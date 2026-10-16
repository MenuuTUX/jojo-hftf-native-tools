// sub_800E7864
int __fastcall sub_800E7864(int a1)
{
  int v1; // $v1
  __int16 v2; // $a1
  __int16 v3; // $v0
  int v4; // $a1

  v1 = *(_DWORD *)(a1 + 128);
  v2 = 8;
  if ( *(_BYTE *)(v1 + 310) != 0 )
    v2 = 32;
  *(_WORD *)(a1 + 30) = v2;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v1 + 11);
  if ( *(_BYTE *)(v1 + 11) != 0 )
    v3 = *(_WORD *)(v1 + 106) - 16;
  else
    v3 = *(_WORD *)(v1 + 106) + 16;
  *(_WORD *)(a1 + 106) = v3;
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
  v4 = -196608;
  if ( *(_BYTE *)(v1 + 11) != 0 )
    v4 = 196608;
  *(_DWORD *)(a1 + 116) = -16384;
  *(_BYTE *)(a1 + 1) = 1;
  *(_DWORD *)(a1 + 112) = v4;
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 124) = 0;
  *(_WORD *)(a1 + 12) = 60;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v1 + 300) + 4);
  return sub_800268BC(a1, (int)off_800EECA0);
}

