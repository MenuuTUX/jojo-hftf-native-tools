// sub_800CACB0
int __fastcall sub_800CACB0(int a1)
{
  int v1; // $a1
  char v2; // $v0
  int v3; // $v0
  __int16 v4; // $v1
  __int16 v5; // $v0

  v1 = *(_DWORD *)(*(_DWORD *)(a1 + 128) + 372);
  ++*(_BYTE *)(a1 + 5);
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 176) = 0;
  v2 = *(_BYTE *)(v1 + 310);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 177) = v2;
  v3 = *(unsigned __int8 *)(v1 + 11);
  *(_BYTE *)(a1 + 29) = -1;
  *(_BYTE *)(a1 + 11) = v3 == 0;
  v4 = 264;
  if ( *(_BYTE *)(v1 + 310) != 0 )
    v4 = 312;
  *(_BYTE *)(a1 + 50) = 39;
  *(_WORD *)(a1 + 30) = v4;
  *(_WORD *)(a1 + 16) = 4;
  *(_BYTE *)(a1 + 4) = *(_BYTE *)(v1 + 310);
  v5 = -144;
  if ( *(_BYTE *)(v1 + 11) == 0 )
    v5 = 528;
  *(_WORD *)(a1 + 106) = v5;
  *(_WORD *)(a1 + 110) = 128;
  *(_WORD *)(a1 + 12) = 40;
  return sub_800258F0(a1, 1u);
}

