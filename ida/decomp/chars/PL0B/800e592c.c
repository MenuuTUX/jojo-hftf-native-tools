// sub_800E592C
int __fastcall sub_800E592C(int a1)
{
  _BYTE *v2; // $s1
  int result; // $v0
  bool v4; // dc
  int v5; // $v0
  unsigned int v6; // $v1
  __int16 v7; // $v1
  int v8; // $v0
  char v9; // $v0

  v2 = *(_BYTE **)(a1 + 368);
  result = -2146566144;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      v4 = !sub_800E58D8();
      result = 3;
      if ( v4 )
      {
        *(_BYTE *)(a1 + 8) = 1;
        *(_WORD *)(a1 + 12) = 90;
        result = -2146500608;
        if ( v2[529] != 0 )
          result = sub_800268BC(a1, off_800EE6FC);
      }
      else
      {
        *(_BYTE *)(a1 + 8) = 3;
      }
      break;
    case 1:
      v5 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v5;
      if ( v5 << 16 != 0 )
        goto LABEL_8;
      ++*(_BYTE *)(a1 + 8);
      result = (int)sub_800B28AC(a1);
      break;
    case 2:
LABEL_8:
      result = sub_80026A04(a1);
      break;
    case 3:
      v6 = *(unsigned __int16 *)(a1 + 238);
      v4 = v6 < 9;
      v7 = v6 - 8;
      if ( v4 )
      {
        v9 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 1) = 0;
        *(_BYTE *)(a1 + 517) = 0;
        *(_BYTE *)(a1 + 8) = v9 + 1;
        v2[517] = 0;
        *(_BYTE *)(a1 + 507) = 0;
        v2[507] = 0;
        *(_WORD *)(a1 + 238) = 63;
        *(_WORD *)(a1 + 240) = 63;
        result = 63;
      }
      else
      {
        v8 = *(unsigned __int16 *)(a1 + 240);
        *(_WORD *)(a1 + 238) = v7;
        result = v8 + 8;
        *(_WORD *)(a1 + 240) = result;
      }
      break;
    case 4:
      *(_BYTE *)(a1 + 1) = 0;
      break;
    default:
      return result;
  }
  return result;
}

