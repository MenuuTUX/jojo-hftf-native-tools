// sub_800E7BD4
int __fastcall sub_800E7BD4(int a1)
{
  int v1; // $a1
  __int16 v2; // $v1
  __int16 v3; // $v1

  v1 = *(_DWORD *)(a1 + 128);
  v2 = 8;
  if ( *(_BYTE *)(v1 + 310) != 0 )
    v2 = 32;
  *(_BYTE *)(a1 + 50) = 40;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 30) = v2;
  *(_BYTE *)(a1 + 1) = 1;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 114);
  v3 = *(_WORD *)(v1 + 118);
  *(_WORD *)(a1 + 16) = 0x8000;
  *(_WORD *)(a1 + 110) = v3;
  return 0x8000;
}

