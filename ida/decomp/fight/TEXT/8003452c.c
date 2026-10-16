// sub_8003452C
int __fastcall sub_8003452C(int a1)
{
  int result; // $v0
  int v3; // $v0
  int v4; // $v0

  if ( *(_BYTE *)(a1 + 6) != 1 )
  {
    if ( *(unsigned __int8 *)(a1 + 6) >= 2u )
    {
      v4 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v4;
      result = v4 << 16;
      if ( result == 0 )
      {
        result = *(unsigned __int8 *)(a1 + 5) + 1;
        *(_BYTE *)(a1 + 5) = result;
      }
      return result;
    }
    *(_BYTE *)(a1 + 6) = 1;
    sub_8002438C(114);
  }
  if ( *(_BYTE *)(a1 + 4) != 0 )
  {
    if ( *(__int16 *)(a1 + 106) >= 289 )
    {
      result = *(_DWORD *)(a1 + 104) - 786432;
LABEL_9:
      *(_DWORD *)(a1 + 104) = result;
      return result;
    }
  }
  else if ( *(__int16 *)(a1 + 106) < 96 )
  {
    result = *(_DWORD *)(a1 + 104) + 786432;
    goto LABEL_9;
  }
  v3 = *(unsigned __int8 *)(a1 + 6);
  *(_WORD *)(a1 + 12) = 40;
  result = v3 + 1;
  *(_BYTE *)(a1 + 6) = result;
  return result;
}

