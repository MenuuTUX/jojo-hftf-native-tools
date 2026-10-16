// sub_800FBE90
int __fastcall sub_800FBE90(int a1)
{
  int v2; // $s1
  int v3; // $v0
  int v4; // $a1
  char v5; // $v1
  int v6; // $a0
  int v7; // $v0
  int result; // $v0
  char v9; // $v1
  char v10; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(char *)(a1 + 325);
  v4 = *(_DWORD *)(v2 + 368);
  v5 = *(_BYTE *)(a1 + 325);
  v6 = *(_DWORD *)(v4 + 372);
  if ( v3 != 0 )
    *(_BYTE *)(a1 + 325) = v5 - 1;
  if ( *(unsigned __int8 *)(v2 + 506) == *(char *)(a1 + 136) )
  {
    if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100 || *(_BYTE *)(v6 + 355) != 0 )
    {
      v10 = *(_BYTE *)(a1 + 5);
      *(_BYTE *)(a1 + 1) = 0;
      *(_BYTE *)(a1 + 5) = v10 + 1;
      result = -1;
      if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x10100 )
        *(_BYTE *)(v4 + 77) = -1;
    }
    else
    {
      result = (unsigned __int8)sub_800FDB34(a1);
      if ( result == 0 )
      {
        v9 = *(_BYTE *)(a1 + 319);
        *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) - 1;
        *(_BYTE *)(v2 + 319) = v9;
        *(_BYTE *)(v2 + 318) = *(_BYTE *)(a1 + 318);
        result = *(unsigned __int16 *)(v2 + 106) + *(unsigned __int16 *)(a1 + 114);
        *(_WORD *)(a1 + 106) = result;
      }
    }
  }
  else
  {
    v7 = *(unsigned __int8 *)(a1 + 5);
    *(_BYTE *)(a1 + 1) = 0;
    *(_WORD *)(a1 + 256) = 0;
    result = v7 + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}

