// sub_800FCF2C
int __fastcall sub_800FCF2C(int a1)
{
  __int16 v2; // $a1

  v2 = *(_WORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 128) + 368) + 132);
  *(_BYTE *)(a1 + 224) = 32;
  *(_BYTE *)(a1 + 184) = 0x80;
  *(_BYTE *)(a1 + 228) = 32;
  *(_BYTE *)(a1 + 232) = 32;
  *(_WORD *)(a1 + 30) = v2;
  sub_800268BC(a1, off_800FE3CC);
  return sub_800258F0(a1, 1u);
}

