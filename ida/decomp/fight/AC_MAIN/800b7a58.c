// sub_800B7A58
int __fastcall sub_800B7A58(int a1, int a2)
{
  int v3; // $s0

  v3 = *(_DWORD *)(a1 + 380);
  sub_800B7260(a1, a2);
  if ( *(_BYTE *)(v3 + 513) == 0 && *(_BYTE *)(v3 + 311) != 5 )
    sub_800B89D8(a1, a2);
  return 0;
}

