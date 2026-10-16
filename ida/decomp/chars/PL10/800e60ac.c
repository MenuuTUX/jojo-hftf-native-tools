// sub_800E60AC
int __fastcall sub_800E60AC(int a1)
{
  int v1; // $v1
  char v2; // $a1

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 177) = *(_BYTE *)(v1 + 177);
  *(_BYTE *)(a1 + 256) = *(_BYTE *)(v1 + 310);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v1 + 11);
  v2 = *(_BYTE *)(v1 + 50);
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_BYTE *)(a1 + 1) = 0;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 50) = v2 - 1;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v1 + 300) + 4);
  return sub_800268BC(a1, (int)off_800E7ADC);
}

