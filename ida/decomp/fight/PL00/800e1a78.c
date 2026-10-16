// sub_800E1A78
int __fastcall sub_800E1A78(int a1)
{
  _BYTE *v1; // $a1
  int v2; // $a3
  int v3; // $s0
  int v4; // $v1
  int result; // $v0
  int v6; // $v1
  unsigned int v7; // $v1

  v1 = *(_BYTE **)(a1 + 368);
  v2 = *(_DWORD *)(a1 + 380);
  v3 = a1 + 396;
  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    v7 = *(unsigned __int8 *)(a1 + 397);
    result = v7 < 2;
    if ( v7 == 1 )
    {
      return sub_800E1CC0(a1);
    }
    else if ( *(unsigned __int8 *)(a1 + 397) >= 2u )
    {
      result = 3;
      if ( v7 == 2 )
      {
        return sub_800E1D94(a1);
      }
      else if ( v7 == 3 )
      {
        return sub_800E1E1C(a1);
      }
    }
    else if ( *(_BYTE *)(a1 + 397) == 0 )
    {
      return sub_800E1BEC(a1);
    }
  }
  else
  {
    v4 = *(unsigned __int8 *)(a1 + 529);
    *(_BYTE *)(a1 + 7) = 1;
    *(_BYTE *)(a1 + 8) = 0;
    if ( v4 != 0 )
    {
      if ( BYTE2(dword_80066CA8) != 0 )
      {
        v1[1] = 0;
        *v1 = 0;
        v1[517] = 0;
        *(_BYTE *)(a1 + 517) = 0;
        v1[507] = 0;
        *(_BYTE *)(a1 + 507) = 0;
        *(_BYTE *)(a1 + 516) = 1;
        v1[516] = 0;
        v6 = *(char *)(v2 + 311);
        result = 14;
        if ( v6 == 11 || v6 == 14 )
        {
          *(_BYTE *)(a1 + 397) = 0;
        }
        else
        {
          result = sub_80025BF8() & 1;
          *(_BYTE *)(v3 + 1) = result;
        }
      }
      else
      {
        *(_BYTE *)(a1 + 397) = 2;
        return 2;
      }
    }
    else
    {
      *(_BYTE *)(a1 + 397) = 3;
      result = 1;
      if ( BYTE2(dword_80066CA8) != 0 )
      {
        v1[1] = 0;
        *v1 = 0;
        v1[517] = 0;
        *(_BYTE *)(a1 + 517) = 0;
        v1[507] = 0;
        *(_BYTE *)(a1 + 507) = 0;
        *(_BYTE *)(a1 + 516) = 1;
        v1[516] = 0;
      }
    }
  }
  return result;
}

