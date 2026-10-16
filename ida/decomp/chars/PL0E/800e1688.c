// sub_800E1688
int __fastcall sub_800E1688(int a1)
{
  int v2; // $v1
  int v3; // $s1
  int result; // $v0
  int *v5; // $a1
  int v6; // $v0
  char v7; // $v0
  int v8; // $a1
  int v9; // $v1
  int v10; // $v0
  int v11; // $v0
  int v12; // $v0
  int v13; // $v0

  v2 = *(unsigned __int8 *)(a1 + 7);
  v3 = *(_DWORD *)(a1 + 380);
  if ( v2 == 1 )
  {
    if ( *(char *)(a1 + 77) != -1 )
    {
      sub_80026A04(a1);
      result = *(_DWORD *)(a1 + 264);
      if ( result == 0 )
        return result;
      ++*(_BYTE *)(a1 + 7);
      sub_800E3004(a1, 7, 9);
      *(_WORD *)(a1 + 12) = 10;
      *(_BYTE *)(a1 + 1) = 0;
      v5 = (int *)off_800E6FB4;
      return sub_800268BC(a1, (int)v5);
    }
    return sub_800AF7EC(a1);
  }
  if ( *(unsigned __int8 *)(a1 + 7) < 2u )
  {
    result = -2146566144;
    if ( *(_BYTE *)(a1 + 7) != 0 )
      return result;
    *(_BYTE *)(a1 + 7) = 1;
    *(_DWORD *)(a1 + 264) = 0;
    v5 = (int *)off_800E6F4C;
    return sub_800268BC(a1, (int)v5);
  }
  result = 3;
  if ( v2 == 2 )
  {
    v6 = *(__int16 *)(a1 + 12);
    *(_BYTE *)(a1 + 1) = 0;
    if ( v6 == 1 )
      sub_800E3004(a1, 4, 0);
    LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = result;
    result = (__int16)result;
    if ( (__int16)result == -1 )
    {
      *(_BYTE *)(a1 + 597) = 1;
      *(_BYTE *)(a1 + 263) = 6;
      sub_80024104(a1, 288);
      v7 = *(_BYTE *)(a1 + 7);
      *(_BYTE *)(a1 + 1) = 1;
      *(_BYTE *)(a1 + 7) = v7 + 1;
      v8 = *(__int16 *)(v3 + 106);
      v9 = *(unsigned __int16 *)(v3 + 106);
      if ( v8 >= SHIWORD(dword_80066CE8) + 192 )
      {
        result = v9 - 48;
        if ( *(_BYTE *)(v3 + 11) != 0 )
        {
          *(_WORD *)(a1 + 106) = result;
          *(_BYTE *)(a1 + 502) = 1;
          *(_BYTE *)(a1 + 11) = 1;
        }
        else if ( SHIWORD(dword_80066CE8) - 80 < v8 && sub_8002B3EC(a1) != 0 )
        {
          v12 = *(unsigned __int16 *)(v3 + 106);
          *(_BYTE *)(a1 + 502) = 1;
          *(_BYTE *)(a1 + 11) = 1;
          result = v12 - 160;
          *(_WORD *)(a1 + 106) = result;
        }
        else
        {
          v13 = *(unsigned __int16 *)(v3 + 106);
          *(_BYTE *)(a1 + 502) = 0;
          *(_BYTE *)(a1 + 11) = 0;
          result = v13 + 48;
          *(_WORD *)(a1 + 106) = result;
        }
      }
      else if ( *(_BYTE *)(v3 + 11) != 0 )
      {
        if ( v8 < SHIWORD(dword_80066CE8) + 80 && sub_8002B3EC(a1) != 0 )
        {
          v10 = *(unsigned __int16 *)(v3 + 106);
          *(_BYTE *)(a1 + 502) = 0;
          *(_BYTE *)(a1 + 11) = 0;
          result = v10 + 160;
          *(_WORD *)(a1 + 106) = result;
        }
        else
        {
          v11 = *(unsigned __int16 *)(v3 + 106);
          *(_BYTE *)(a1 + 502) = 1;
          *(_BYTE *)(a1 + 11) = 1;
          result = v11 - 48;
          *(_WORD *)(a1 + 106) = result;
        }
      }
      else
      {
        *(_WORD *)(a1 + 106) = v9 + 48;
        *(_BYTE *)(a1 + 502) = 0;
        *(_BYTE *)(a1 + 11) = 0;
        return v9 + 48;
      }
    }
  }
  else if ( v2 == 3 )
  {
    result = *(char *)(a1 + 263);
    if ( *(_BYTE *)(a1 + 263) == 0 )
    {
      *(_BYTE *)(a1 + 597) = 0;
      return sub_800AF7EC(a1);
    }
  }
  return result;
}

