// sub_800FAEA8
void __fastcall sub_800FAEA8(int a1, int a2, int a3, int a4, int a5)
{
  char v5; // $v0
  int v6; // $v1
  __int16 v7; // $a1

  *(_BYTE *)(a1 + 11) = v5;
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v6 + 50) - 1;
  v7 = 168;
  if ( *(_BYTE *)(v6 + 310) != 0 )
    v7 = 192;
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 30) = v7;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v6 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v6 + 110);
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v6 + 300) + 4);
  sub_800268BC(a1, off_800FD12C);
  __asm { jr      $ra }
}

