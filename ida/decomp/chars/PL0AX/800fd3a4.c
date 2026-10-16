// sub_800FD3A4
int __fastcall sub_800FD3A4(int a1)
{
  int v2; // $v1
  int v3; // $a1
  int v4; // $v0
  int v5; // $a0
  int v6; // $a0
  char v7; // $a1

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(*(_DWORD *)(a1 + 128) + 372);
  *(_BYTE *)(a1 + 50) = 40;
  v4 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 176) = 0;
  v5 = *(unsigned __int8 *)(a1 + 7);
  *(_WORD *)(a1 + 30) = *((char *)&dword_800FF81C[v2] + v4) + 24 * *(char *)(v3 + 310) + 216;
  if ( v5 != 0 )
  {
    v6 = a1;
    if ( *(_BYTE *)(a1 + 4) != 0 )
      v7 = 45;
    else
      v7 = 43;
  }
  else
  {
    v6 = a1;
    if ( *(_BYTE *)(a1 + 4) != 0 )
      v7 = 47;
    else
      v7 = 42;
  }
  sub_800BB2A4(v6, v7);
  sub_800268BC(a1, off_80102948);
  return sub_800258F0(a1, 2u);
}

