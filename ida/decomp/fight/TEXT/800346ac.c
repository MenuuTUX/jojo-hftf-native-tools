// sub_800346AC
int __fastcall sub_800346AC(int a1)
{
  int v1; // $v0
  __int16 v2; // $v1
  int v3; // $v1
  int result; // $v0
  char v5; // $v0
  char v6; // $v0
  bool v7; // dc
  __int16 v8; // $v0

  switch ( *(_BYTE *)(a1 + 6) )
  {
    case 0:
      v1 = *(unsigned __int8 *)(a1 + 6);
      v2 = 106;
      goto LABEL_6;
    case 1:
      if ( *(__int16 *)(a1 + 114) < *(__int16 *)(a1 + 106) )
      {
        v3 = *(__int16 *)(a1 + 114);
        *(_DWORD *)(a1 + 104) -= 1572864;
        result = *(__int16 *)(a1 + 106) < v3;
        goto LABEL_9;
      }
      v1 = *(unsigned __int8 *)(a1 + 6);
      v2 = 122;
LABEL_6:
      *(_WORD *)(a1 + 114) = v2;
      result = v1 + 1;
      *(_BYTE *)(a1 + 6) = result;
      break;
    case 2:
      if ( *(__int16 *)(a1 + 106) >= *(__int16 *)(a1 + 114) )
      {
        v5 = *(_BYTE *)(a1 + 6);
        *(_WORD *)(a1 + 12) = 32;
        *(_BYTE *)(a1 + 6) = v5 + 1;
        sub_800265B0(0xFFFFFF, 10);
        result = (int)sub_8002438C(115);
      }
      else
      {
        *(_DWORD *)(a1 + 104) += 0x40000;
        result = *(__int16 *)(a1 + 114) < *(__int16 *)(a1 + 106);
LABEL_9:
        if ( result != 0 )
          *(_WORD *)(a1 + 106) = *(_WORD *)(a1 + 114);
      }
      break;
    case 3:
      if ( *(_WORD *)(a1 + 12) != 0 )
      {
        --*(_WORD *)(a1 + 12);
      }
      else
      {
        v6 = *(_BYTE *)(a1 + 6);
        *(_BYTE *)(a1 + 176) = -125;
        *(_BYTE *)(a1 + 6) = v6 + 1;
      }
      result = 31;
      if ( *(_WORD *)(a1 + 12) == 31 )
        return (unsigned __int8)byte_80066C74-- - 1;
      return result;
    default:
      result = -1572864;
      if ( *(__int16 *)(a1 + 106) < -31 )
      {
        result = *(unsigned __int8 *)(a1 + 5) + 1;
        *(_BYTE *)(a1 + 5) = result;
      }
      else
      {
        v7 = *(unsigned __int16 *)(a1 + 238) < 2u;
        *(_DWORD *)(a1 + 104) -= 1572864;
        if ( !v7 )
        {
          v8 = *(_WORD *)(a1 + 240) - 6;
          *(_WORD *)(a1 + 240) = v8;
          *(_WORD *)(a1 + 238) = v8;
          v7 = v8 != 0;
          result = 1;
          if ( !v7 )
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

