// sub_800E483C
int __fastcall sub_800E483C(int a1)
{
  int v2; // $a0
  char v3; // $v1
  int v4; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 176) = -125;
  *(_BYTE *)(a1 + 1) = 1;
  v3 = *(_BYTE *)(v2 + 50);
  *(_BYTE *)(a1 + 184) = 0x80;
  *(_WORD *)(a1 + 14) = 0;
  *(_BYTE *)(a1 + 50) = v3 - 1;
  v4 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  sub_800268BC(a1, (int)*(&off_800E9744 + *((unsigned __int8 *)dword_800E5AC0 + v4)));
  return sub_800258F0(a1, 1u);
}

