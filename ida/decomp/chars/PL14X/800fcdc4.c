// sub_800FCDC4
int __fastcall sub_800FCDC4(int a1)
{
  int v1; // $a1
  __int16 v2; // $v1
  __int16 v3; // $v0
  __int16 v4; // $v0
  int v5; // $v1

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 176) = -125;
  v2 = *(char *)(v1 + 310);
  *(_WORD *)(a1 + 110) = 259;
  *(_WORD *)(a1 + 30) = 24 * v2 + 168;
  v3 = *(_WORD *)(v1 + 106);
  *(_WORD *)(a1 + 106) = v3;
  if ( *(_BYTE *)(v1 + 11) != 0 )
    v4 = v3 - 160;
  else
    v4 = v3 + 160;
  *(_WORD *)(a1 + 106) = v4;
  *(_BYTE *)(a1 + 248) = 0;
  *(_WORD *)(a1 + 240) = 128;
  *(_WORD *)(a1 + 238) = 128;
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v1 + 50);
  v5 = -655360;
  if ( *(_BYTE *)(v1 + 11) != 0 )
    v5 = 655360;
  *(_DWORD *)(a1 + 116) = -917504;
  *(_DWORD *)(a1 + 112) = v5;
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 124) = -65536;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v1 + 300) + 4);
  return sub_800268BC(a1, (int)off_800FE5DC[0]);
}

