// sub_80026460
int __fastcall sub_80026460(int a1)
{
  int result; // $v0
  int v2; // $a1
  int i; // $v0
  unsigned __int8 v4; // $v0
  int v5; // $v1
  int v6; // $v0
  unsigned __int8 v7; // $v0
  __int16 v8; // $v1

  result = *(unsigned __int16 *)(a1 + 12) - 1;
  if ( *(_WORD *)(a1 + 12) != 0 )
  {
    *(_WORD *)(a1 + 12) = result;
    return result;
  }
  v2 = *(_DWORD *)(a1 + 64);
  for ( i = *(unsigned __int16 *)(2 * *(unsigned __int8 *)(a1 + 11) + v2); ; i = *(unsigned __int16 *)(2 * v4 + v2) )
  {
    if ( i == 0 || i == 12288 )
    {
      if ( *(_WORD *)(2 * *(unsigned __int8 *)(a1 + 11) + *(_DWORD *)(a1 + 64)) != 12291 )
        goto LABEL_5;
      goto LABEL_4;
    }
    if ( i != 12291 )
      break;
LABEL_4:
    ++*(_BYTE *)(a1 + 11);
LABEL_5:
    v4 = *(_BYTE *)(a1 + 11) + 1;
    *(_BYTE *)(a1 + 11) = v4;
  }
  v5 = *(_DWORD *)(a1 + 64);
  result = *(unsigned __int16 *)(2 * *(unsigned __int8 *)(a1 + 11) + v5);
  if ( result != 12289 )
  {
    v6 = *(unsigned __int16 *)(a1 + 14);
    *(_WORD *)(a1 + 12) = v6;
    if ( v6 << 16 != 0 )
    {
      result = *(unsigned __int8 *)(a1 + 11) + 1;
      v8 = *(_WORD *)(a1 + 12) - 1;
      *(_BYTE *)(a1 + 11) = result;
      *(_WORD *)(a1 + 12) = v8;
    }
    else
    {
      for ( result = *(unsigned __int16 *)(2 * *(unsigned __int8 *)(a1 + 11) + v5);
            result != 12289;
            result = *(unsigned __int16 *)(2 * v7 + v5) )
      {
        v7 = *(_BYTE *)(a1 + 11) + 1;
        *(_BYTE *)(a1 + 11) = v7;
      }
    }
  }
  return result;
}

