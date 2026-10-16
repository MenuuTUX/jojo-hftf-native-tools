// sub_800E50E0
int __fastcall sub_800E50E0(int a1)
{
  __int16 v1; // $v1
  __int16 v2; // $v0
  int result; // $v0
  int v4; // $v1
  unsigned int v5; // $v1

  v1 = *(_WORD *)(a1 + 114);
  v2 = *(_WORD *)(*(_DWORD *)(a1 + 128) + 106);
  *(_WORD *)(a1 + 106) = v2;
  *(_WORD *)(a1 + 106) = v2 + v1;
  result = 3;
  if ( byte_80066CA2 != 0 )
  {
LABEL_10:
    *(_BYTE *)(a1 + 5) = 3;
    return result;
  }
  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    result = *(unsigned __int16 *)(a1 + 12) - 1;
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      *(_WORD *)(a1 + 12) = result;
      return result;
    }
    v5 = *(unsigned __int16 *)(a1 + 238);
    result = 3;
    if ( v5 >= 0x11 )
    {
      *(_WORD *)(a1 + 238) = v5 - 16;
      return v5 - 16;
    }
    goto LABEL_10;
  }
  v4 = *(unsigned __int16 *)(a1 + 238);
  if ( v4 == 127 )
  {
    ++*(_BYTE *)(a1 + 6);
    *(_WORD *)(a1 + 12) = 8;
    return 8;
  }
  else
  {
    *(_WORD *)(a1 + 238) = v4 + 4;
    return v4 + 4;
  }
}

