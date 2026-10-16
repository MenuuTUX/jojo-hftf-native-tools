// sub_800E73CC
int __fastcall sub_800E73CC(int a1)
{
  int v1; // $a1
  __int16 v2; // $v1
  __int16 v3; // $v1
  __int16 v4; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 12) = 20;
  *(_WORD *)(a1 + 240) = 127;
  *(_WORD *)(a1 + 238) = 127;
  *(_BYTE *)(a1 + 176) = -125;
  *(_BYTE *)(a1 + 184) = 0x80;
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)(a1 + 50) = 12;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
  v2 = *(_WORD *)(a1 + 106);
  if ( *(_BYTE *)(v1 + 11) != 0 )
    v3 = v2 - 40;
  else
    v3 = v2 + 40;
  v4 = *(_WORD *)(a1 + 110);
  *(_WORD *)(a1 + 106) = v3;
  *(_WORD *)(a1 + 110) = v4 + 64;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v1 + 300) + 4);
  return sub_800268BC(a1, off_800E8DF8);
}

