// sub_80034890
int __fastcall sub_80034890(int a1)
{
  int v1; // $v0
  __int16 v2; // $v1
  int result; // $v0
  int v4; // $v1
  bool v5; // dc
  __int16 v6; // $v0

  switch ( *(_BYTE *)(a1 + 6) )
  {
    case 0:
      v1 = *(unsigned __int8 *)(a1 + 6);
      v2 = 299;
      goto LABEL_3;
    case 1:
      if ( *(__int16 *)(a1 + 106) < *(__int16 *)(a1 + 114) )
      {
        *(_DWORD *)(a1 + 104) += 1572864;
        result = *(__int16 *)(a1 + 114) < *(__int16 *)(a1 + 106);
        goto LABEL_7;
      }
      v1 = *(unsigned __int8 *)(a1 + 6);
      v2 = 283;
LABEL_3:
      *(_WORD *)(a1 + 114) = v2;
      goto LABEL_4;
    case 2:
      if ( *(__int16 *)(a1 + 114) >= *(__int16 *)(a1 + 106) )
      {
        v1 = *(unsigned __int8 *)(a1 + 6);
        *(_WORD *)(a1 + 12) = 32;
        goto LABEL_4;
      }
      v4 = *(__int16 *)(a1 + 114);
      *(_DWORD *)(a1 + 104) -= 0x40000;
      result = *(__int16 *)(a1 + 106) < v4;
LABEL_7:
      if ( result != 0 )
        *(_WORD *)(a1 + 106) = *(_WORD *)(a1 + 114);
      break;
    case 3:
      result = *(unsigned __int16 *)(a1 + 12) - 1;
      if ( *(_WORD *)(a1 + 12) != 0 )
      {
        *(_WORD *)(a1 + 12) = result;
      }
      else
      {
        v1 = *(unsigned __int8 *)(a1 + 6);
        *(_BYTE *)(a1 + 176) = -125;
LABEL_4:
        result = v1 + 1;
        *(_BYTE *)(a1 + 6) = result;
      }
      break;
    default:
      result = 1572864;
      if ( *(__int16 *)(a1 + 106) >= 416 )
      {
        result = *(unsigned __int8 *)(a1 + 5) + 1;
        *(_BYTE *)(a1 + 5) = result;
      }
      else
      {
        v5 = *(unsigned __int16 *)(a1 + 238) < 2u;
        *(_DWORD *)(a1 + 104) += 1572864;
        if ( !v5 )
        {
          v6 = *(_WORD *)(a1 + 240) - 6;
          *(_WORD *)(a1 + 240) = v6;
          *(_WORD *)(a1 + 238) = v6;
          v5 = v6 != 0;
          result = 1;
          if ( !v5 )
          {
            *(_WORD *)(a1 + 240) = 1;
            *(_WORD *)(a1 + 238) = 1;
          }
        }
      }
      return result;
  }
  return result;
}

