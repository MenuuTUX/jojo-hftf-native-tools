// sub_80034FB8
int __fastcall sub_80034FB8(int a1)
{
  int v1; // $v1
  int result; // $v0
  __int16 v3; // $v0
  bool v4; // dc
  int v5; // $v1
  int v6; // $v1

  v1 = *(unsigned __int8 *)(a1 + 6);
  if ( v1 != 1 )
  {
    if ( *(unsigned __int8 *)(a1 + 6) >= 2u )
    {
      if ( v1 != 2 )
      {
LABEL_17:
        result = *(unsigned __int16 *)(a1 + 106) + 24;
        if ( *(__int16 *)(a1 + 106) >= 480 )
        {
          v6 = *(unsigned __int8 *)(a1 + 4);
          result = *(unsigned __int8 *)(a1 + 5) + 1;
          *(_BYTE *)(a1 + 5) = result;
          if ( v6 != 0 )
          {
            result = (unsigned __int8)dword_80066CA8 | 0xC;
            LOBYTE(dword_80066CA8) = dword_80066CA8 | 0xC;
          }
        }
        else
        {
          *(_WORD *)(a1 + 106) = result;
        }
        return result;
      }
      result = *(unsigned __int16 *)(a1 + 12) - 1;
      if ( *(_WORD *)(a1 + 12) == 0 )
      {
        *(_BYTE *)(a1 + 6) = 3;
        return 3;
      }
    }
    else
    {
      if ( *(_BYTE *)(a1 + 6) != 0 )
        goto LABEL_17;
      result = *(unsigned __int16 *)(a1 + 12) - 1;
      if ( *(_WORD *)(a1 + 12) == 0 )
      {
        *(_BYTE *)(a1 + 6) = 1;
        return result;
      }
    }
    *(_WORD *)(a1 + 12) = result;
    return result;
  }
  v3 = *(_WORD *)(a1 + 106) + 10;
  if ( *(__int16 *)(a1 + 106) >= 192 )
  {
    v5 = *(unsigned __int8 *)(a1 + 4);
    *(_BYTE *)(a1 + 6) = 2;
    result = 80;
    *(_WORD *)(a1 + 12) = 80;
    if ( v5 == 0 )
      return (int)sub_8002438C(112);
  }
  else
  {
    *(_WORD *)(a1 + 106) = v3;
    v4 = v3 < 193;
    result = 192;
    if ( !v4 )
      *(_WORD *)(a1 + 106) = 192;
  }
  return result;
}

