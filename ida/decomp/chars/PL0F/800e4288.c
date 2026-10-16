// sub_800E4288
int __fastcall sub_800E4288(int a1)
{
  char v2; // $v0
  int v3; // $v1
  __int16 v4; // $v0
  __int16 v5; // $v0

  v2 = *(_BYTE *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 325) = 0;
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 8) = v2 + 1;
  v4 = *(_WORD *)(v3 + 106);
  if ( *(_BYTE *)(v3 + 11) != 0 )
  {
    *(_BYTE *)(a1 + 11) = 0;
    v5 = v4 - 41;
  }
  else
  {
    *(_BYTE *)(a1 + 11) = 1;
    v5 = v4 + 41;
  }
  *(_WORD *)(a1 + 106) = v5;
  *(_WORD *)(a1 + 110) = *(_WORD *)(v3 + 110) + 91;
  sub_800268BC(a1, off_800E8C50);
  return sub_800BB2A4(a1, 65);
}

