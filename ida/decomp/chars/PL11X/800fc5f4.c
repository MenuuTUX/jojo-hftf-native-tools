// sub_800FC5F4
int __fastcall sub_800FC5F4(int a1)
{
  int v2; // $v0
  __int16 v3; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 184) = 0x80;
  v3 = 170;
  if ( *(_BYTE *)(v2 + 310) != 0 )
    v3 = 194;
  *(_WORD *)(a1 + 30) = v3;
  sub_800268BC(a1, (int)off_801010B4);
  sub_800258F0(a1, 1u);
  return sub_800FC65C(a1);
}

