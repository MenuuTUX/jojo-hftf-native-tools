// sub_800C7D94
int __fastcall sub_800C7D94(int a1)
{
  int v1; // $v1
  __int16 v2; // $v1
  int v3; // $v0
  int v4; // $v1

  *(_BYTE *)(a1 + 177) = 4;
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 29) = 1;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  v1 = *(unsigned __int8 *)(a1 + 3);
  ++*(_BYTE *)(a1 + 5);
  if ( v1 != 0 )
  {
    v2 = *(_WORD *)(a1 + 30);
    *(_WORD *)(a1 + 240) = 48;
    *(_WORD *)(a1 + 238) = 48;
    *(_WORD *)(a1 + 30) = 411;
    *(_WORD *)(a1 + 114) = v2;
    if ( *(_BYTE *)(a1 + 3) == 2 )
    {
      *(_BYTE *)(a1 + 176) = -124;
      *(_BYTE *)(a1 + 184) = -64;
      *(_BYTE *)(a1 + 1) = 0;
    }
    else
    {
      *(_BYTE *)(a1 + 176) = -124;
      *(_BYTE *)(a1 + 184) = 0;
    }
    *(_WORD *)(a1 + 12) = 4;
    *(_WORD *)(a1 + 16) = 31;
  }
  else
  {
    v3 = *(char *)(a1 + 136);
    *(_BYTE *)(a1 + 184) = 0;
    LOWORD(v3) = *((_WORD *)dword_800CBFE4 + v3);
    v4 = *(char *)(a1 + 136);
    *(_WORD *)(a1 + 240) = v3;
    *(_WORD *)(a1 + 238) = v3;
    LOWORD(v4) = *((unsigned __int8 *)dword_800CBFF0 + v4);
    *(_BYTE *)(a1 + 176) = -124;
    *(_WORD *)(a1 + 16) = 32;
    *(_WORD *)(a1 + 12) = v4;
    if ( *(_WORD *)(a1 + 30) == 393 )
    {
      *(_BYTE *)(a1 + 232) = -80;
      *(_BYTE *)(a1 + 228) = -80;
      *(_BYTE *)(a1 + 224) = -80;
    }
  }
  return sub_800258F0(a1, 1u);
}

