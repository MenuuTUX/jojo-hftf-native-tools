// sub_80050748
unsigned int __fastcall sub_80050748(int a1)
{
  int v2; // $v1
  unsigned int v3; // $v1
  unsigned int result; // $v0
  unsigned int v5; // $v1

  v2 = *(unsigned __int8 *)(a1 + 70);
  ++*(_DWORD *)(a1 + 76);
  if ( v2 != 0 )
  {
    if ( v2 == 1 )
    {
      v3 = *(unsigned __int8 *)(a1 + 74);
      result = v3 + 1;
      if ( v3 >= 0xB )
      {
        *(_BYTE *)(a1 + 73) = 2;
        *(_BYTE *)(a1 + 70) = -1;
        return 255;
      }
      goto LABEL_6;
    }
    v5 = *(unsigned __int8 *)(a1 + 74);
    result = v5 + 1;
    if ( v5 < 0xB )
    {
LABEL_6:
      *(_BYTE *)(a1 + 74) = result;
      return result;
    }
    if ( *(_BYTE *)(a1 + 73) != 0 )
      dword_80063584(a1);
  }
  result = 243;
  if ( **(unsigned __int8 **)(a1 + 60) != 243 )
  {
    **(_BYTE **)(a1 + 48) = -1;
    result = *(_DWORD *)(a1 + 48);
    *(_BYTE *)(result + 1) = 0;
    *(_BYTE *)(a1 + 232) = 0;
    *(_BYTE *)(a1 + 53) = 0;
  }
  return result;
}

