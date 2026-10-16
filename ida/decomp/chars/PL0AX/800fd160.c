// sub_800FD160
int __fastcall sub_800FD160(int a1)
{
  char v2; // $v0
  int v3; // $v1
  int v4; // $v1
  int v5; // $v1

  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  v2 = *(_BYTE *)(a1 + 5);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 19) = 1;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  v3 = *(unsigned __int8 *)(a1 + 3);
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 5) = v2 + 1;
  if ( v3 != 2 || *(_BYTE *)(a1 + 4) != 0 )
  {
    v4 = *(_DWORD *)(a1 + 128);
    *(_WORD *)(a1 + 106) = *(_WORD *)(v4 + 106);
    *(_WORD *)(a1 + 110) = *(_WORD *)(v4 + 110);
    *(_BYTE *)(a1 + 176) = *(_BYTE *)(v4 + 176);
    *(_BYTE *)(a1 + 177) = *(_BYTE *)(v4 + 177);
    *(_BYTE *)(a1 + 11) = *(_BYTE *)(v4 + 11);
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v4 + 50);
  }
  else
  {
    v4 = *(_DWORD *)(a1 + 128);
    *(_WORD *)(a1 + 106) = *(_WORD *)(v4 + 106);
    *(_WORD *)(a1 + 110) = *(_WORD *)(v4 + 110);
    *(_BYTE *)(a1 + 176) = *(_BYTE *)(v4 + 176);
    *(_BYTE *)(a1 + 177) = *(_BYTE *)(v4 + 177);
    *(_BYTE *)(a1 + 11) = *(_BYTE *)(v4 + 11);
  }
  *(_BYTE *)(a1 + 29) = *(_BYTE *)(v4 + 29);
  *(_WORD *)(a1 + 30) = *(_WORD *)(v4 + 30);
  v5 = *(unsigned __int8 *)(a1 + 3);
  if ( v5 != 2 )
  {
    sub_800BC2FC(a1);
    v5 = *(unsigned __int8 *)(a1 + 3);
  }
  ((void (__fastcall *)(int))off_800FF804[v5])(a1);
  return sub_800258F0(a1, 1u);
}

