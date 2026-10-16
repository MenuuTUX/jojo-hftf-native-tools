// sub_800E3F10
int __fastcall sub_800E3F10(int a1)
{
  char v2; // $v0
  int v3; // $v1
  __int16 v4; // $v0
  int v5; // $v1

  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  v2 = *(_BYTE *)(a1 + 5);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 19) = 1;
  v3 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 5) = v2 + 1;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v3 + 110);
  *(_BYTE *)(a1 + 176) = *(_BYTE *)(v3 + 176);
  *(_BYTE *)(a1 + 177) = *(_BYTE *)(v3 + 177);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v3 + 11);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v3 + 50);
  *(_BYTE *)(a1 + 29) = *(_BYTE *)(v3 + 29);
  v4 = *(_WORD *)(v3 + 30);
  *(_BYTE *)(a1 + 248) = 0;
  *(_BYTE *)(a1 + 247) = 0;
  *(_BYTE *)(a1 + 246) = 0;
  *(_WORD *)(a1 + 30) = v4;
  v5 = *(unsigned __int8 *)(a1 + 3);
  if ( v5 == 3 || v5 == 7 || v5 == 8 )
    goto LABEL_6;
  if ( v5 != 9 )
  {
    sub_800BC2FC(a1);
LABEL_6:
    v5 = *(unsigned __int8 *)(a1 + 3);
  }
  ((void (__fastcall *)(int))off_800E894C[v5])(a1);
  return sub_800258F0(a1, 1u);
}

