// sub_800F6CC8
int __fastcall sub_800F6CC8(int a1)
{
  int v2; // $v1
  int result; // $v0
  int v4; // $v0
  bool v5; // dc
  char v6; // $v0
  int v7; // $a1
  int v8; // $a2
  int v9; // $v0
  int v10; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( v2 == 1 )
  {
    v7 = *(_DWORD *)(a1 + 116);
    v8 = *(_DWORD *)(a1 + 124);
    *(_DWORD *)(a1 + 108) += v7;
    *(_DWORD *)(a1 + 116) = v7 + v8;
    sub_80026A04(a1);
    result = *(__int16 *)(a1 + 110) < 35;
    if ( *(__int16 *)(a1 + 110) < 35 )
    {
      ++*(_BYTE *)(a1 + 8);
      sub_800268BC(a1, (int)off_800FF6D8);
      *(_WORD *)(a1 + 12) = 30;
      *(_WORD *)(a1 + 110) = 0;
      return 30;
    }
  }
  else if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    v4 = *(unsigned __int8 *)(a1 + 556);
    v5 = v4 != 0;
    v6 = v4 - 1;
    if ( v5 )
    {
      *(_BYTE *)(a1 + 556) = v6;
      nullsub_42();
      *(_WORD *)(a1 + 110) = 512;
      return 512;
    }
    else
    {
      *(_BYTE *)(a1 + 8) = 1;
      sub_800268BC(a1, off_800FF6D4);
      sub_80024104(a1, 259);
      nullsub_42();
      *(_WORD *)(a1 + 110) = 512;
      *(_DWORD *)(a1 + 116) = 0;
      *(_DWORD *)(a1 + 124) = -20480;
      return -20480;
    }
  }
  else
  {
    result = 3;
    if ( v2 == 2 )
    {
      v9 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v9;
      if ( v9 << 16 != 0 )
      {
        return sub_80026A04(a1);
      }
      else
      {
        ++*(_BYTE *)(a1 + 8);
        return sub_800268BC(a1, (int)off_800FF6CC);
      }
    }
    else if ( v2 == 3 )
    {
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
      {
        v10 = *(unsigned __int8 *)(a1 + 6);
        *(_BYTE *)(a1 + 7) = 0;
        *(_BYTE *)(a1 + 8) = 0;
        result = v10 + 1;
        *(_BYTE *)(a1 + 6) = result;
      }
    }
  }
  return result;
}

