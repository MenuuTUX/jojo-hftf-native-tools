// sub_800FC9F4
int __fastcall sub_800FC9F4(int a1)
{
  int v2; // $a0
  __int16 v3; // $v1
  __int16 v4; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  v3 = *(_WORD *)(v2 + 110);
  *(_BYTE *)(a1 + 50) = 40;
  *(_BYTE *)(a1 + 29) = 1;
  *(_WORD *)(a1 + 110) = v3 + 96;
  v4 = 220;
  if ( *(_BYTE *)(v2 + 2) != 0 )
    v4 = 244;
  *(_BYTE *)(a1 + 176) = -122;
  *(_BYTE *)(a1 + 184) = -64;
  *(_WORD *)(a1 + 240) = 15;
  *(_WORD *)(a1 + 238) = 15;
  *(_WORD *)(a1 + 30) = v4;
  sub_800268BC(a1, off_80103F98);
  return sub_800258F0(a1, 1u);
}

