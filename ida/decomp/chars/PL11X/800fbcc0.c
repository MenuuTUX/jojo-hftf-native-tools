// sub_800FBCC0
int __fastcall sub_800FBCC0(int a1)
{
  int v2; // $v0
  __int16 v3; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 0;
  *(_WORD *)(a1 + 16) = 6;
  v3 = 5;
  if ( *(_BYTE *)(v2 + 310) != 0 )
    v3 = 29;
  *(_WORD *)(a1 + 132) = v3;
  sub_800258F0(a1, 1u);
  return sub_800FBD1C(a1);
}

