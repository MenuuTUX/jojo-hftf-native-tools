// sub_800E3CE0
int __fastcall sub_800E3CE0(int a1)
{
  char v2; // $v0
  int v3; // $s1
  __int16 v4; // $v0

  *(_BYTE *)(a1 + 1) = 1;
  v2 = *(_BYTE *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 325) = 0;
  *(_BYTE *)(a1 + 8) = v2 + 1;
  if ( *(_BYTE *)(v3 + 11) != 0 )
    v4 = *(_WORD *)(v3 + 106) + 36;
  else
    v4 = *(_WORD *)(v3 + 106) - 36;
  *(_WORD *)(a1 + 106) = v4;
  *(_WORD *)(a1 + 110) = *(_WORD *)(v3 + 110) + 72;
  sub_800268BC(a1, off_800E8C50);
  sub_800BB2A4(a1, 5);
  return sub_800BB30C(v3);
}

