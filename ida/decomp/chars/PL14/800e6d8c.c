// sub_800E6D8C
int __fastcall sub_800E6D8C(int a1)
{
  int v1; // $a2
  __int16 v2; // $v1
  __int16 v3; // $v1
  __int16 v4; // $v0
  int v5; // $v1
  int v6; // $a1

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(_WORD *)(a1 + 106);
  if ( *(_BYTE *)(v1 + 11) != 0 )
    v3 = v2 + 32;
  else
    v3 = v2 - 32;
  v4 = *(_WORD *)(a1 + 110);
  *(_WORD *)(a1 + 106) = v3;
  *(_WORD *)(a1 + 110) = v4 + 32;
  v5 = -786432;
  if ( *(_BYTE *)(v1 + 11) != 0 )
    v5 = 786432;
  *(_DWORD *)(a1 + 112) = v5;
  v6 = -49152;
  if ( *(_BYTE *)(v1 + 11) != 0 )
    v6 = 49152;
  *(_DWORD *)(a1 + 116) = 786432;
  *(_DWORD *)(a1 + 124) = 49152;
  *(_DWORD *)(a1 + 120) = v6;
  *(_WORD *)(a1 + 12) = 8;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v1 + 300) + 4);
  return sub_800268BC(a1, off_800E8D80);
}

