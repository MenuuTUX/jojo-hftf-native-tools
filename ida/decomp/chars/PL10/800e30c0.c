// sub_800E30C0
int __fastcall sub_800E30C0(int a1)
{
  int v1; // $a1
  __int16 v2; // $v1
  __int16 v3; // $v0
  int v4; // $a2
  int v5; // $v1
  int v6; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 1;
  v2 = 226;
  if ( *(_BYTE *)(v1 + 310) != 0 )
    v2 = 250;
  *(_WORD *)(a1 + 30) = v2;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 136) = 0;
  if ( *(_BYTE *)(v1 + 11) != 0 )
    v3 = *(_WORD *)(v1 + 106) + 47;
  else
    v3 = *(_WORD *)(v1 + 106) - 47;
  v4 = -104857;
  *(_WORD *)(a1 + 106) = v3;
  v5 = *(unsigned __int8 *)(a1 + 11);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110) + 98;
  if ( v5 != 0 )
    v4 = 104857;
  v6 = *(unsigned __int8 *)(a1 + 11);
  *(_DWORD *)(a1 + 112) = v4;
  *(_DWORD *)(a1 + 116) = 0;
  *(_BYTE *)(a1 + 248) = 0;
  if ( v6 != 0 )
    *(_BYTE *)(a1 + 248) = 0x80;
  return sub_800268BC(a1, (int)off_800E7B08);
}

