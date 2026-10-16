// sub_800F7564
int __fastcall sub_800F7564(int a1)
{
  int result; // $v0
  int v3; // $a0
  unsigned int v4; // $v1
  int v5; // $v0
  bool v6; // dc
  int v7; // $a0
  unsigned __int8 v8; // $a1
  char v9; // $v1
  __int16 v10; // $v0
  int v11; // $v1
  char v12; // $v0

  result = (unsigned __int8)byte_80066CA2;
  v3 = *(_DWORD *)(a1 + 128);
  if ( byte_80066CA2 == 0 )
  {
    v4 = *(unsigned __int8 *)(a1 + 6);
    result = v4 < 2;
    if ( v4 == 1 )
    {
      if ( *(_BYTE *)(v3 + 5) != 1 || *(_BYTE *)(v3 + 6) != 0 )
        goto LABEL_20;
      v5 = *(unsigned __int8 *)(a1 + 136);
      v6 = v5 == 0;
      result = v5 - 1;
      if ( !v6 )
      {
        *(_BYTE *)(a1 + 136) = result;
        return result;
      }
      if ( *(_BYTE *)(a1 + 137) == 0 && *(_BYTE *)(a1 + 313) != 0 )
      {
        *(_BYTE *)(a1 + 136) = 8;
        *(_BYTE *)(a1 + 137) = 1;
      }
      sub_800BB648((_DWORD *)a1);
      sub_80026A04(a1);
      sub_800F7790(a1);
      result = 2;
      if ( *(char *)(a1 + 77) == -1 )
      {
LABEL_20:
        *(_BYTE *)(a1 + 6) = 2;
        sub_80024104(a1, 109);
        v7 = a1;
        v8 = 2;
        return sub_80025A50(v7, v8);
      }
    }
    else
    {
      if ( *(unsigned __int8 *)(a1 + 6) < 2u )
      {
        if ( *(_BYTE *)(a1 + 6) != 0 )
          return result;
        if ( *(_BYTE *)(v3 + 5) == 1 && *(_BYTE *)(v3 + 6) == 0 )
        {
          sub_80026A04(a1);
          sub_800F7790(a1);
          result = *(char *)(a1 + 77);
          if ( result == 1 )
          {
            result = *(unsigned __int8 *)(a1 + 6) + 1;
            *(_BYTE *)(a1 + 6) = result;
          }
          return result;
        }
        goto LABEL_20;
      }
      result = 2;
      if ( v4 == 2 )
      {
        sub_800BB648((_DWORD *)a1);
        sub_80026A04(a1);
        sub_800F7790(a1);
        v9 = byte_80066C60;
        *(_BYTE *)(a1 + 176) = -125;
        *(_WORD *)(a1 + 240) += 4;
        v10 = *(_WORD *)(a1 + 238);
        *(_BYTE *)(a1 + 1) = v9 & 1;
        v11 = *(char *)(a1 + 240);
        *(_WORD *)(a1 + 238) = v10 - 7;
        if ( v11 < 0 )
          *(_WORD *)(a1 + 238) = 127;
        result = *(char *)(a1 + 238);
        v7 = a1;
        if ( result < 0 )
        {
          v12 = *(_BYTE *)(a1 + 5);
          v8 = 1;
          *(_WORD *)(a1 + 238) = 0;
          *(_BYTE *)(a1 + 5) = v12 + 1;
          return sub_80025A50(v7, v8);
        }
      }
    }
  }
  return result;
}

