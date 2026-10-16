// sub_800E86F4
int __fastcall sub_800E86F4(int a1)
{
  int v1; // $v1
  __int16 v2; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 50) = 40;
  *(_BYTE *)(a1 + 184) = 0x80;
  *(_WORD *)(a1 + 16) = 241;
  *(_WORD *)(a1 + 238) = 15;
  *(_WORD *)(a1 + 240) = 47;
  if ( *(_BYTE *)(v1 + 11) != 0 )
    v2 = *(_WORD *)(a1 + 106) + 42;
  else
    v2 = *(_WORD *)(a1 + 106) - 42;
  *(_WORD *)(a1 + 106) = v2;
  *(_WORD *)(a1 + 110) = 3;
  return sub_800258F0(a1, 1u);
}

