// sub_800F81F4
int __fastcall sub_800F81F4(int a1)
{
  int v2; // $s1
  __int16 v3; // $v0
  __int16 v4; // $v1
  int v5; // $v0
  __int16 v6; // $v0
  __int16 v7; // $v0
  __int16 v8; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  ++*(_BYTE *)(a1 + 5);
  sub_800F8328();
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 50) = 13;
  v3 = *(_WORD *)(a1 + 30);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 176) = -125;
  *(_WORD *)(a1 + 30) = v3 + 2;
  v4 = *(_WORD *)(v2 + 110);
  *(_WORD *)(a1 + 12) = 1;
  v5 = *(unsigned __int8 *)(a1 + 11);
  *(_WORD *)(a1 + 110) = v4 + 80;
  if ( v5 != 0 )
  {
    v6 = *(_WORD *)(v2 + 106);
    *(_WORD *)(a1 + 114) = -22;
    v7 = v6 - 22;
  }
  else
  {
    v8 = *(_WORD *)(v2 + 106);
    *(_WORD *)(a1 + 114) = 22;
    v7 = v8 + 22;
  }
  *(_WORD *)(a1 + 106) = v7;
  sub_800268BC(a1, off_800F9AA0);
  return sub_800258F0(a1, 1u);
}

