// sub_800E705C
int __fastcall sub_800E705C(int a1)
{
  char v2; // $v0
  int v3; // $a0
  char v4; // $v0
  __int16 v5; // $v0
  int v6; // $v1
  int v7; // $a1

  *(_BYTE *)(a1 + 1) = 1;
  v2 = *(_BYTE *)(a1 + 5);
  v3 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 5) = v2 + 1;
  v4 = *(_BYTE *)(v3 + 177);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 177) = v4;
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v3 + 50) - 1;
  v5 = *(_WORD *)(v3 + 132);
  *(_BYTE *)(a1 + 29) = -1;
  v6 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 30) = v5 + 5;
  *(_BYTE *)(a1 + 19) = *(_BYTE *)(v3 + 19);
  *(_BYTE *)(a1 + 257) = *(_BYTE *)(v3 + 311);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v3 + 11);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v3 + 110);
  if ( v6 != 0 )
    v7 = off_800E80A0;
  else
    v7 = off_800E809C;
  sub_800268BC(a1, v7);
  return sub_800258F0(a1, 1u);
}

