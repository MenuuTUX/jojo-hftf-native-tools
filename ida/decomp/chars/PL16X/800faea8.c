// sub_800FAEA8
void __fastcall sub_800FAEA8(int a1, int a2, int a3, int a4, int a5)
{
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 30) = 194;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(a2 + 300) + 4);
  sub_800268BC(a1, off_800FC478);
  __asm { jr      $ra }
}

