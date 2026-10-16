// sub_80034AA4
int __fastcall sub_80034AA4(int a1)
{
  int v2; // $v1
  int result; // $v0
  __int16 v4; // $v1
  int v5; // $v1
  int v6; // $v1
  int v7; // $v0
  int v8; // $a0

  v2 = *(unsigned __int8 *)(a1 + 6);
  if ( v2 != 1 )
  {
    if ( *(unsigned __int8 *)(a1 + 6) < 2u )
    {
      result = *(unsigned __int16 *)(a1 + 12) - 1;
      if ( *(_WORD *)(a1 + 12) == 0 )
      {
        *(_BYTE *)(a1 + 6) = 1;
        *(_WORD *)(a1 + 12) = 14;
        return 14;
      }
    }
    else
    {
      if ( v2 != 2 )
      {
        v4 = *(_WORD *)(a1 + 12);
        if ( v4 == 0 )
        {
          *(_WORD *)(a1 + 12) = 20;
          result = *(unsigned __int8 *)(a1 + 5) + 1;
          v6 = -*(unsigned __int16 *)(a1 + 114);
          *(_BYTE *)(a1 + 5) = result;
          *(_WORD *)(a1 + 114) = v6;
          return result;
        }
        goto LABEL_15;
      }
      result = *(unsigned __int16 *)(a1 + 12) - 1;
      if ( *(_WORD *)(a1 + 12) == 0 )
      {
        *(_BYTE *)(a1 + 6) = 3;
        *(_WORD *)(a1 + 12) = 10;
        return 10;
      }
    }
    *(_WORD *)(a1 + 12) = result;
    return result;
  }
  v4 = *(_WORD *)(a1 + 12);
  if ( v4 != 0 )
  {
LABEL_15:
    v7 = *(unsigned __int16 *)(a1 + 106);
    v8 = *(unsigned __int16 *)(a1 + 114);
    *(_WORD *)(a1 + 12) = v4 - 1;
    result = v7 + v8;
    *(_WORD *)(a1 + 106) = result;
    return result;
  }
  *(_BYTE *)(a1 + 6) = 2;
  *(_WORD *)(a1 + 12) = 60;
  v5 = *(unsigned __int8 *)(a1 + 4);
  result = -*(unsigned __int16 *)(a1 + 114);
  *(_WORD *)(a1 + 114) = result;
  if ( v5 == 0 )
    return (int)sub_8002438C(119);
  return result;
}

