// sub_800E6DC4
int __fastcall sub_800E6DC4(int a1)
{
  int v2; // $v1
  int *v3; // $a1
  __int16 v4; // $v0

  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 50) = 40;
  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(a1 + 4) != 0 )
  {
    *(_BYTE *)(a1 + 176) = -125;
    if ( *(_BYTE *)(v2 + 11) != 0 )
      v4 = *(_WORD *)(v2 + 106) - 176;
    else
      v4 = *(_WORD *)(v2 + 106) + 176;
    *(_WORD *)(a1 + 106) = v4;
    *(_WORD *)(a1 + 240) = 88;
    *(_WORD *)(a1 + 238) = 88;
    *(_BYTE *)(a1 + 232) = 0x80;
    *(_BYTE *)(a1 + 228) = 0x80;
    *(_BYTE *)(a1 + 224) = 0x80;
    v3 = (int *)off_800EEC60;
  }
  else
  {
    *(_BYTE *)(a1 + 176) = 0;
    *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
    v3 = (int *)off_800EEBF8;
  }
  sub_800268BC(a1, (int)v3);
  *(_WORD *)(a1 + 110) = 35;
  *(_DWORD *)(a1 + 112) = 655360;
  *(_WORD *)(a1 + 12) = 60;
  return 60;
}

