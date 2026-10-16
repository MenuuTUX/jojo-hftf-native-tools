// sub_800FC2E8
int __fastcall sub_800FC2E8(int a1)
{
  int v2; // $v1
  int v3; // $v0
  __int16 v4; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 184) = 0x80;
  *(_WORD *)(a1 + 12) = 2;
  *(_BYTE *)(a1 + 11) = 0;
  *(_BYTE *)(a1 + 248) = 0;
  v3 = *(char *)(v2 + 310);
  v4 = 170;
  if ( v3 != 0 )
    v4 = 194;
  *(_WORD *)(a1 + 30) = v4;
  sub_800268BC(a1, (int)off_80101008);
  sub_800258F0(a1, 1u);
  return sub_800FC368(a1);
}

