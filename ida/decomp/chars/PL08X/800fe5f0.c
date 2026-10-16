// sub_800FE5F0
int __fastcall sub_800FE5F0(int a1)
{
  int v2; // $v1
  int v3; // $v0
  __int16 v4; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  ++*(_BYTE *)(a1 + 50);
  v3 = *(char *)(v2 + 310);
  v4 = 168;
  if ( v3 != 0 )
    v4 = 192;
  *(_WORD *)(a1 + 30) = v4;
  sub_800268BC(a1, (int)off_80102CAC);
  return sub_800258F0(a1, 1u);
}

