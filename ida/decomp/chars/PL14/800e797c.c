// sub_800E797C
int __fastcall sub_800E797C(int a1)
{
  int v1; // $a1
  int result; // $v0
  int v3; // $v0
  __int16 v4; // $v0
  int v5; // $v1

  v1 = *(_DWORD *)(a1 + 128);
  result = 3;
  if ( *(_BYTE *)(v1 + 5) != 1 )
    goto LABEL_10;
  if ( *(_BYTE *)(a1 + 6) == 0 )
  {
    *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
    *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
    result = *(unsigned __int8 *)(v1 + 8);
    if ( *(_BYTE *)(v1 + 8) != 0 )
    {
      result = *(unsigned __int8 *)(v1 + 6);
      if ( *(_BYTE *)(v1 + 6) != 0 )
      {
        v3 = *(unsigned __int8 *)(a1 + 6);
        *(_WORD *)(a1 + 12) = 32;
        result = v3 + 1;
        *(_BYTE *)(a1 + 6) = result;
      }
    }
    return result;
  }
  v4 = *(_WORD *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v4;
  v5 = v4;
  if ( v4 == -1 )
  {
    result = 3;
LABEL_10:
    *(_BYTE *)(a1 + 5) = 3;
    return result;
  }
  result = 128;
  if ( v5 == 12 )
    *(_BYTE *)(a1 + 184) = 0x80;
  return result;
}

