// sub_800323B8
int __fastcall sub_800323B8(int a1)
{
  unsigned int v1; // $v1
  int result; // $v0
  unsigned __int16 v3; // $v0
  int v4; // $v0
  __int16 v5; // $v1
  unsigned __int16 v6; // $v0
  int v7; // $v1
  int v8; // $v0
  int v9; // $v1

  v1 = *(unsigned __int8 *)(a1 + 6);
  result = v1 < 2;
  if ( v1 != 1 )
  {
    if ( *(unsigned __int8 *)(a1 + 6) >= 2u )
    {
      result = 2;
      if ( v1 != 2 )
        return result;
      goto LABEL_11;
    }
    if ( *(_BYTE *)(a1 + 6) != 0 )
      return result;
    v3 = *(_WORD *)(a1 + 238) + *((unsigned __int8 *)dword_8005BA6C + 3 * *(unsigned __int8 *)(a1 + 4));
    *(_WORD *)(a1 + 238) = v3;
    result = v3 < 0x3Fu;
    if ( result != 0 )
      return result;
    v4 = *(unsigned __int8 *)(a1 + 6);
    *(_WORD *)(a1 + 238) = 63;
    *(_BYTE *)(a1 + 6) = v4 + 1;
  }
  v5 = *(_WORD *)(a1 + 118) + *((unsigned __int8 *)dword_8005BA6C + 3 * *(unsigned __int8 *)(a1 + 4) + 1);
  v6 = *(_WORD *)(a1 + 240) + v5;
  *(_WORD *)(a1 + 240) = v6;
  result = v6 < 0x3Fu;
  *(_WORD *)(a1 + 118) = v5;
  if ( result != 0 )
    return result;
  *(_WORD *)(a1 + 240) = 63;
  *(_BYTE *)(a1 + 176) = 1;
  v7 = *(unsigned __int8 *)(a1 + 4);
  ++*(_BYTE *)(a1 + 6);
  *(_WORD *)(a1 + 12) = *((unsigned __int8 *)dword_8005BA6C + 3 * v7 + 2);
LABEL_11:
  v8 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v8;
  result = v8 << 16;
  if ( result == 0 )
  {
    v9 = *(unsigned __int8 *)(a1 + 4);
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
    if ( v9 == 0 )
      return sub_800321DC(0, 4, *(_BYTE *)(a1 + 10));
  }
  return result;
}

