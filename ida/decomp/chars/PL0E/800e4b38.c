// sub_800E4B38
int __fastcall sub_800E4B38(int a1)
{
  int v1; // $v1

  *(_BYTE *)(a1 + 50) = 40;
  *(_BYTE *)(a1 + 29) = 1;
  v1 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 110) += 96;
  LOWORD(v1) = *(char *)(v1 + 310);
  *(_BYTE *)(a1 + 176) = -125;
  *(_BYTE *)(a1 + 184) = -64;
  *(_WORD *)(a1 + 240) = 15;
  *(_WORD *)(a1 + 238) = 15;
  *(_WORD *)(a1 + 30) = 24 * v1 + 175;
  return sub_800268BC(a1, off_800E6FFC);
}

