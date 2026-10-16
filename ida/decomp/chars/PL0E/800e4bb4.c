// sub_800E4BB4
int __fastcall sub_800E4BB4(int a1)
{
  int v1; // $v1
  int v2; // $v0
  __int16 v3; // $v1
  __int16 v4; // $a1
  int v5; // $v0
  __int16 v6; // $v1

  v1 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 30) = *(_WORD *)(v1 + 132);
  LOBYTE(v1) = *(_BYTE *)(v1 + 50);
  *(_WORD *)(a1 + 110) -= 46;
  *(_WORD *)(a1 + 118) = -46;
  v2 = *(unsigned __int8 *)(a1 + 11);
  *(_BYTE *)(a1 + 50) = v1 - 1;
  v3 = *(_WORD *)(a1 + 106);
  v4 = v3 - 43;
  if ( v2 == 0 )
    v4 = v3 + 43;
  v5 = *(unsigned __int8 *)(a1 + 11);
  v6 = 43;
  *(_WORD *)(a1 + 106) = v4;
  if ( v5 != 0 )
    v6 = -43;
  *(_BYTE *)(a1 + 176) = -125;
  *(_BYTE *)(a1 + 184) = 0x80;
  *(_WORD *)(a1 + 114) = v6;
  return sub_800268BC(a1, (int)off_800EC260);
}

