// sub_800FD2D0
int __fastcall sub_800FD2D0(int a1)
{
  int v2; // $v0
  int v3; // $a0
  __int16 v4; // $v0
  int v5; // $v0
  __int16 v6; // $v0
  __int16 v7; // $v0

  v2 = *(unsigned __int8 *)(a1 + 11);
  v3 = *(_DWORD *)(a1 + 128);
  if ( v2 != 0 )
  {
    v4 = *(_WORD *)(a1 + 106);
    *(_WORD *)(a1 + 122) = 40;
    *(_WORD *)(a1 + 106) = v4 + 40;
    v5 = -dword_800FF810[*(unsigned __int8 *)(v3 + 519)];
  }
  else
  {
    v6 = *(_WORD *)(a1 + 106);
    *(_WORD *)(a1 + 122) = -40;
    *(_WORD *)(a1 + 106) = v6 - 40;
    v5 = dword_800FF810[*(unsigned __int8 *)(v3 + 519)];
  }
  *(_DWORD *)(a1 + 112) = v5;
  v7 = *(_WORD *)(a1 + 110);
  *(_DWORD *)(a1 + 116) = 0;
  *(_BYTE *)(a1 + 50) = 40;
  *(_WORD *)(a1 + 110) = v7 + 62;
  sub_800268BC(a1, (int)off_8010295C);
  sub_800BB2A4(a1, 21);
  return sub_800258F0(a1, 2u);
}

