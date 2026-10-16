// sub_800FDED8
int __fastcall sub_800FDED8(int a1)
{
  char v2; // $v0
  int v3; // $v1
  char v4; // $a0
  __int16 v5; // $v0

  *(_BYTE *)(a1 + 176) = -125;
  v2 = *(_BYTE *)(a1 + 5);
  v3 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 5) = v2 + 1;
  v4 = *(_BYTE *)(v3 + 177);
  *(_BYTE *)(a1 + 50) = 24;
  *(_BYTE *)(a1 + 184) = 0;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 177) = v4;
  *(_BYTE *)(a1 + 224) = *(_BYTE *)(v3 + 224);
  *(_BYTE *)(a1 + 228) = *(_BYTE *)(v3 + 228);
  *(_BYTE *)(a1 + 232) = *(_BYTE *)(v3 + 232);
  *(_BYTE *)(a1 + 29) = *(_BYTE *)(v3 + 29);
  v5 = *(_WORD *)(v3 + 30);
  *(_BYTE *)(a1 + 19) = 1;
  *(_WORD *)(a1 + 30) = v5;
  sub_800BC2FC(a1);
  ((void (__fastcall *)(int))off_800FFB9C[*(unsigned __int8 *)(a1 + 3)])(a1);
  return sub_800258F0(a1, 1u);
}

