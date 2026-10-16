// sub_800FE364
int __fastcall sub_800FE364(int a1, int a2, int a3)
{
  int v6; // $a0
  __int16 v7; // $v1

  v6 = sub_80025548(*(_BYTE *)(a2 + 310) + 4, 0, 0);
  if ( v6 == 0 )
    return 0;
  *(_BYTE *)(v6 + 3) = a3;
  *(_BYTE *)(v6 + 18) = 0;
  *(_WORD *)(v6 + 238) = 63;
  *(_WORD *)(v6 + 240) = 63;
  *(_BYTE *)(v6 + 11) = *(_BYTE *)(a2 + 11);
  v7 = *(_WORD *)(a2 + 106);
  *(_WORD *)(v6 + 110) = 35;
  *(_DWORD *)(v6 + 128) = a2;
  *(_WORD *)(v6 + 106) = v7;
  *(_BYTE *)(v6 + 256) = *(_BYTE *)(a2 + 310);
  *((_DWORD *)sub_801064B0 + 3 * *(char *)(a2 + 310) + a3) = a1;
  return v6;
}

