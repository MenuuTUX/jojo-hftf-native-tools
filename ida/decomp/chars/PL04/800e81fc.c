// sub_800E81FC
int __fastcall sub_800E81FC(int a1)
{
  int v2; // $s1
  int v3; // $a0
  __int16 v4; // $v1
  int v5; // $v1
  char v6; // $v0
  int v7; // $v0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 348);
  *(_WORD *)(a1 + 240) = 31;
  *(_WORD *)(a1 + 238) = 31;
  v4 = 8;
  if ( *(_BYTE *)(v2 + 2) != 0 )
    v4 = 32;
  *(_WORD *)(a1 + 30) = v4;
  v5 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 176) = -123;
  *(_BYTE *)(a1 + 184) = -96;
  if ( v5 == 2 )
    v6 = *(_BYTE *)(v2 + 50) - 1;
  else
    v6 = *(_BYTE *)(v3 + 50) - 2;
  *(_BYTE *)(a1 + 50) = v6;
  sub_800268BC(a1, (int)off_800F27C4);
  if ( *(_BYTE *)(v2 + 11) != 0 )
  {
    *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) - *((char *)dword_800EA804 + 2 * *(unsigned __int8 *)(a1 + 4));
    LOWORD(v7) = *((unsigned __int8 *)dword_800EA810 + 2 * *(unsigned __int8 *)(a1 + 4));
  }
  else
  {
    *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) + *((char *)dword_800EA804 + 2 * *(unsigned __int8 *)(a1 + 4));
    v7 = -*((unsigned __int8 *)dword_800EA810 + 2 * *(unsigned __int8 *)(a1 + 4));
  }
  *(_WORD *)(a1 + 114) = v7;
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + *((char *)dword_800EA804 + 2 * *(unsigned __int8 *)(a1 + 4) + 1);
  result = *((unsigned __int8 *)dword_800EA810 + 2 * *(unsigned __int8 *)(a1 + 4) + 1);
  *(_WORD *)(a1 + 12) = result;
  return result;
}

