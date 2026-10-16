// sub_800E47D4
int __fastcall sub_800E47D4(int a1)
{
  int v2; // $v1
  int v3; // $s1
  __int16 v4; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 128);
  *(_BYTE *)(a1 + 176) = -125;
  v4 = *(_WORD *)(v2 + 240);
  *(_WORD *)(a1 + 240) = v4;
  *(_WORD *)(a1 + 238) = v4;
  LOBYTE(v4) = *(_BYTE *)(v2 + 50);
  *(_WORD *)(a1 + 122) = 0;
  *(_BYTE *)(a1 + 50) = v4 + 1;
  sub_800E643C();
  *(_DWORD *)(a1 + 128) = v3;
  *(_WORD *)(a1 + 126) = 48;
  sub_800BC2FC(a1);
  sub_800268BC(a1, off_800E8DE8);
  return sub_800258F0(a1, 2u);
}

