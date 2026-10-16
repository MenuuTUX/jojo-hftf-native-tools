// sub_800E0A24
int __fastcall sub_800E0A24(int a1)
{
  char *v1; // $a1
  __int16 v2; // $v0
  int v3; // $v0
  __int16 v4; // $v0
  int result; // $v0
  int v6; // $v0
  __int16 v7; // $v0

  v1 = *(char **)(a1 + 128);
  if ( *(unsigned __int8 *)(a1 + 4) < 2u )
  {
    v2 = 1;
    if ( v1[2] == 0 )
    {
      v3 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v3;
      if ( v3 << 16 != 0 )
      {
LABEL_6:
        *(_WORD *)(a1 + 106) = *((_WORD *)&loc_800E2414 + 2 * v1[18]) + 192;
        result = *((unsigned __int16 *)&loc_800E2414 + 2 * v1[18] + 1) + 104;
        *(_WORD *)(a1 + 110) = result;
        return result;
      }
      v4 = *(_WORD *)(a1 + 30);
      *(_WORD *)(a1 + 12) = 2;
      v2 = ((_BYTE)v4 + 1) & 3;
    }
    *(_WORD *)(a1 + 30) = v2;
    goto LABEL_6;
  }
  if ( v1[2] == 3 )
  {
    v6 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v6;
    if ( v6 << 16 == 0 )
    {
      v7 = *(_WORD *)(a1 + 30);
      *(_WORD *)(a1 + 12) = 2;
      *(_WORD *)(a1 + 30) = ((_BYTE)v7 + 1) & 3;
    }
    *(_BYTE *)(a1 + 1) = 1;
    *(_WORD *)(a1 + 16) = *v1 + 79;
  }
  else
  {
    *(_WORD *)(a1 + 30) = 1;
  }
  *(_WORD *)(a1 + 106) = v1[10] + 192;
  result = *(unsigned __int16 *)(4 * v1[10] - 2146566142) + 40;
  *(_WORD *)(a1 + 110) = result;
  return result;
}

