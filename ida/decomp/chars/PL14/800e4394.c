// sub_800E4394
int __fastcall sub_800E4394(int a1)
{
  int v2; // $a1
  int v3; // $a2
  char v4; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 128);
  *(_BYTE *)(a1 + 176) = -125;
  *(_WORD *)(a1 + 240) = 0;
  *(_WORD *)(a1 + 238) = 0;
  *(_WORD *)(a1 + 122) = *((unsigned __int8 *)dword_800E8984
                         + 2 * *(unsigned __int8 *)(v2 + 4)
                         + *(unsigned __int8 *)(v3 + 11));
  v4 = *((_BYTE *)dword_800E8994 + 2 * *(unsigned __int8 *)(v2 + 4) + *(unsigned __int8 *)(v3 + 11));
  *(_DWORD *)(a1 + 128) = v3;
  *(_BYTE *)(a1 + 248) = v4;
  sub_800BC2FC(a1);
  sub_800BB2A4(a1, 12);
  sub_800268BC(a1, off_800E8E4C);
  return sub_800258F0(a1, 2u);
}

